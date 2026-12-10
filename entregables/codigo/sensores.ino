#include <Wire.h>
#include <Adafruit_AHTX0.h>
#include <Adafruit_BMP280.h>

// --- FC-28 (SUELO) ---
const int sensorSueloPin = 34;
const int valorSeco = 4095;
const int valorMojado = 1500;

// --- SENSORES AMBIENTALES I2C ---
Adafruit_AHTX0 aht;
Adafruit_BMP280 bmp;
bool ahtOk = false;
bool bmpOk = false;

unsigned long ultimoTick = 0;
bool iniciado = false;

void setup() {
  Serial.begin(115200);
  Wire.begin(21, 22);
  delay(1500);

  ahtOk = aht.begin(&Wire);
  bmpOk = bmp.begin(0x77) || bmp.begin(0x76);
}

void loop() {
  if (!iniciado) {
    if (Serial.available() > 0) {
      String comando = Serial.readStringUntil('\n');
      comando.trim();
      if (comando == "START") {
        ultimoTick = millis();
        iniciado = true;
        enviarEstado();
        enviarLectura();
      }
    }
    return;
  }

  if (millis() - ultimoTick >= 5000) {
    ultimoTick += 5000;
    enviarLectura();
  }
}

void enviarEstado() {
  Serial.print("ESTADO: AHT20=");
  Serial.print(ahtOk ? "OK" : "FALLA");
  Serial.print(" BMP280=");
  Serial.println(bmpOk ? "OK" : "FALLA");
}

int leerSueloPromedio() {
  long suma = 0;
  for (int i = 0; i < 10; i++) {
    suma += analogRead(sensorSueloPin);
    delay(5);
  }
  return suma / 10;
}

void enviarLectura() {
  // Reintentar si algún sensor no estaba listo
  if (!ahtOk) ahtOk = aht.begin(&Wire);
  if (!bmpOk) bmpOk = bmp.begin(0x77) || bmp.begin(0x76);

  int valorBruto = leerSueloPromedio();
  int humSuelo = constrain(map(valorBruto, valorSeco, valorMojado, 0, 100), 0, 100);

  float tempAmb = NAN, humAmb = NAN, presionHpa = NAN;

  if (ahtOk) {
    sensors_event_t humEvent, tempEvent;
    aht.getEvent(&humEvent, &tempEvent);
    tempAmb = tempEvent.temperature;
    humAmb = humEvent.relative_humidity;
    if (isnan(tempAmb) || isnan(humAmb)) ahtOk = false;
  }

  if (bmpOk) {
    presionHpa = bmp.readPressure() / 100.0;
    if (isnan(presionHpa)) bmpOk = false;
  }

  if (!ahtOk || !bmpOk) enviarEstado();

  Serial.print("Bruto: ");
  Serial.print(valorBruto);
  Serial.print(" | HumSuelo: ");
  Serial.print(humSuelo);
  Serial.print("% | TempAmb: ");
  Serial.print(tempAmb, 2);
  Serial.print("C | HumAmb: ");
  Serial.print(humAmb, 1);
  Serial.print("% | Presion: ");
  Serial.print(presionHpa, 1);
  Serial.println("hPa");
}