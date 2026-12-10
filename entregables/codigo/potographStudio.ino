#include <Stepper.h>

// ==========================================
// 1. CONFIGURACIÓN MECÁNICA
// ==========================================
const float PASOS_POR_VUELTA = 2048.0;
float diametroPoleaMM = 20.0; // Se actualiza automáticamente desde el HTML (parámetro P)

float obtenerPasosPorMM() {
  float circunferencia = diametroPoleaMM * 3.14159265;
  return PASOS_POR_VUELTA / circunferencia;
}

const long LIMITE_SEGURIDAD_PASOS = 15000;

// ==========================================
// 2. PINES DE MOTORES
// ==========================================
Stepper motorIzq(PASOS_POR_VUELTA, 5, 3, 4, 2);
Stepper motorDer(PASOS_POR_VUELTA, A3, A1, A2, A0);

int SENTIDO_IZQ = 1;
int SENTIDO_DER = -1;

long pasosActualL = 0;
long pasosActualR = 0;

String cmdBuffer = "";

void setup() {
  Serial.begin(9600);
  // motorIzq.setSpeed(14);
  // motorDer.setSpeed(14);
  motorIzq.setSpeed(8);
  motorDer.setSpeed(8);
  Serial.println("LISTO");
}

void loop() {
  while (Serial.available() > 0) {
    char c = Serial.read();
    if (c == '\n') {
      cmdBuffer.trim();
      if (cmdBuffer.length() > 0) {
        ejecutar(cmdBuffer);
      }
      cmdBuffer = "";
    } else if (c != '\r') {
      cmdBuffer += c;
    }
  }
}

void ejecutar(String cmd) {
  if (cmd == "STOP") {
    apagarBobinas();
    Serial.println("STOP_OK");
    return;
  }

  // SINCRONIZAR POSICIÓN Y DIÁMETRO DE POLEA (S L500.0 R500.0 P25.0)
  if (cmd.startsWith("S ")) {
    float p = leerValor(cmd, 'P');
    if (p > 5.0) diametroPoleaMM = p;

    float l = leerValor(cmd, 'L');
    float r = leerValor(cmd, 'R');
    float ppm = obtenerPasosPorMM();

    if (l > 0 && r > 0) {
      pasosActualL = round(l * ppm);
      pasosActualR = round(r * ppm);
    }
    Serial.println("SYNC_OK");
    return;
  }

  // MOVIMIENTO RELATIVO MANUAL (D L-10.0 R10.0 P25.0)
  if (cmd.startsWith("D ")) {
    float p = leerValor(cmd, 'P');
    if (p > 5.0) diametroPoleaMM = p;

    float dl_mm = leerValor(cmd, 'L');
    float dr_mm = leerValor(cmd, 'R');
    float ppm = obtenerPasosPorMM();
    
    long pL = constrain(round(dl_mm * ppm), -LIMITE_SEGURIDAD_PASOS, LIMITE_SEGURIDAD_PASOS);
    long pR = constrain(round(dr_mm * ppm), -LIMITE_SEGURIDAD_PASOS, LIMITE_SEGURIDAD_PASOS);
    
    moverPasos(pL, pR);
    pasosActualL += pL;
    pasosActualR += pR;
    Serial.println("OK");
    return;
  }

  // MOVIMIENTO LINEAL DE DIBUJO (G L510.2 R495.8 F12 P25.0)
  if (cmd.startsWith("G ")) {
    float p = leerValor(cmd, 'P');
    if (p > 5.0) diametroPoleaMM = p;

    float l_mm = leerValor(cmd, 'L');
    float r_mm = leerValor(cmd, 'R');
    float vel = leerValor(cmd, 'F');
    float ppm = obtenerPasosPorMM();

    if (l_mm <= 10.0 || r_mm <= 10.0) {
      Serial.println("ERR_RANGO");
      return;
    }

    if (vel > 0) {
      float circunferencia = diametroPoleaMM * 3.14159265;
      // int rpm = constrain(round((vel * 60.0) / circunferencia), 5, 16);
      int rpm = constrain(round((vel * 60.0) / circunferencia), 4, 10);
      motorIzq.setSpeed(rpm);
      motorDer.setSpeed(rpm);
    }

    long destL = round(l_mm * ppm);
    long destR = round(r_mm * ppm);

    long deltaL = constrain(destL - pasosActualL, -LIMITE_SEGURIDAD_PASOS, LIMITE_SEGURIDAD_PASOS);
    long deltaR = constrain(destR - pasosActualR, -LIMITE_SEGURIDAD_PASOS, LIMITE_SEGURIDAD_PASOS);

    moverPasos(deltaL, deltaR);
    pasosActualL += deltaL;
    pasosActualR += deltaR;
    Serial.println("OK");
  }
}

void moverPasos(long deltaL, long deltaR) {
  long absL = abs(deltaL);
  long absR = abs(deltaR);
  long maxP = max(absL, absR);
  
  if (maxP == 0) return;

  int dirL = ((deltaL >= 0) ? 1 : -1) * SENTIDO_IZQ;
  int dirR = ((deltaR >= 0) ? 1 : -1) * SENTIDO_DER;

  long errL = 0;
  long errR = 0;

  for (long i = 0; i < maxP; i++) {
    if (Serial.available() > 0 && Serial.peek() == 'S') {
      apagarBobinas();
      return;
    }

    errL += absL;
    if (errL >= maxP) {
      errL -= maxP;
      motorIzq.step(dirL);
    }

    errR += absR;
    if (errR >= maxP) {
      errR -= maxP;
      motorDer.step(dirR);
    }
  }
}

void apagarBobinas() {
  int pines[] = {2, 3, 4, 5, A0, A1, A2, A3};
  for (int i = 0; i < 8; i++) digitalWrite(pines[i], LOW);
}

float leerValor(String txt, char letra) {
  int pos = txt.indexOf(letra);
  if (pos == -1) return 0.0;
  int fin = txt.indexOf(' ', pos + 1);
  if (fin == -1) fin = txt.length();
  return txt.substring(pos + 1, fin).toFloat();
}