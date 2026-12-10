import serial
import time
from datetime import datetime

# --- CONFIGURACIÓN ---
PUERTO = "/dev/cu.usbserial-0001"          # <-- Cambia esto por el puerto COM de tu ESP32
BAUDIOS = 115200
ARCHIVO_SALIDA = "registro_datos.txt"

def main():
    print(f"Conectando a {PUERTO}...")
    ser = serial.Serial(PUERTO, BAUDIOS, timeout=1)
    
    # Esperar 2.5 segundos a que la ESP32 termine de reiniciar tras abrir el puerto
    time.sleep(2.5)
    ser.reset_input_buffer()

    # Enviar comando de inicio
    ser.write(b"START\n")
    print("Comando START enviado. Esperando lecturas (Ctrl+C para detener)...\n")

    try:
        while True:
            linea = ser.readline().decode("utf-8", errors="ignore").strip()
            if not linea:
                continue

            # Ignorar mensajes de arranque y registrar solo líneas de sensores
            if "TempAmb:" in linea or "HumSuelo:" in linea or "Humedad:" in linea:
                ahora = datetime.now().strftime("%Y-%m-%d %H:%M:%S")
                registro = f"{ahora} | {linea}"
                print(registro)

                # flush=True obliga a escribir en disco de inmediato para que el HTML lo lea en vivo
                with open(ARCHIVO_SALIDA, "a", encoding="utf-8") as f:
                    f.write(registro + "\n")
                    f.flush()
            else:
                print(f"[ESP32 Info] {linea}")

    except KeyboardInterrupt:
        print("\nRegistro detenido por el usuario.")
    finally:
        ser.close()

if __name__ == "__main__":
    main()