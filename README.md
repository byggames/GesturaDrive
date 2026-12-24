<p align="center">
<img src="assets/logo.jpg" width=10% height=10%>
</p>



# Gestura Drive
Gestura Drive es un dispositivo que usa la IA para interpretar los gestos de la mano para mover el vehículo vía Bluetooth que funciona con Arduino.

<p align="center">
  <img src="assets/demo.jpg" alt="Demostración de Gestura Drive" width="480">
</p>

## 📑 Índice
- [Advertencia](#advertencia)
- [Material usado](#material-usado)
- [¿Cómo funciona?](#como-funciona)
- [¿Cómo descargar?](#como-descargar)
- [Guía de uso](#guia-de-uso)
- [Licencia](#licencia)

<a id="advertencia"></a>
## ⚠️ Advertencia
Las funciones son muy limitadas, añade en el código de arduino/main.ino y en controller.py las funciones personalizadas que quieras añadir.

<a id="material-usado"></a>
## 🧰 Material usado
### 🔩 Hardware
- Arduino UNO
- Módulo HC-05
- 2x Servos de rotación continua
- Ordenador/Portatil con Bluetooth y WebCam.
- Pila de 9v
- Pilas AA

### 🤖 Prototipo
<p align="center">
  <img src="assets/prototipo.JPG" alt="Prototipo del vehículo Gestura Drive" width="480">
</p>

### 💻 Software
- Editor de Código Visual Studio Code (con complemento de Python instalado)
- Arduino IDE
- Python 3.9.6 (Recomendamos el uso de esta versión)
- Las siguientes librerías de Python deben de estar instaladas:
  - OpenCV
  - PySerial
  - Mediapipe
  - cvzone
  - HandTrackingModule

<a id="como-funciona"></a>
## 🤖 ¿Cómo funciona?
El vehículo funciona con la placa arduino conectada directamente al ordenador mediante bluetooth. Este usa la webcam del ordenador para recibir la información e interpretarla a través de Python.

Su uso es el siguiente:
Con la mano frente a la cámara, puedes realizar las siguientes acciones:
- `Parar el vehículo`: Mano cerrada
- `Avanzar`: Mano abierta
- `Derecha`: Indice y Corazón
- `Izquierda`: Indice, Corazón y Anular
- `Retroceder`: Indice, Corazón, Anular y Meñique

<a id="como-descargar"></a>
## 📥 ¿Cómo descargar?
Descargue el archivo en [Lanzamientos](https://github.com/byggames/GesturaDrive/releases/tag/Stable)

<a id="guia-de-uso"></a>
## 📖 Guía de uso
Descomprima el archivo. Aparecerá una nueva carpeta la cual estará formada por otras dos carpetas:
1. codigo
2. arduino

En la carpeta Arduino, abra el archivo .ino y subelo al Arduino.
En la carpeta de programa, abra el archivo `controller.py` y cambie el puerto COM al que se conecte el Arduino.

Encienda su vehículo.
Para iniciar el programa, abra el archivo `main.py` y ejecutelo, este se conectará al Arduino mediante el módulo HC-05. Una vez conectada, este abrirá una ventana con la cámara activada lista para funcionar.

<a id="licencia"></a>
## 📄 Licencia
Gestura Drive se distribuye bajo la licencia GNU GPL v3.0 (`GPL-3.0-only`). Puedes usar, modificar y redistribuir el software según sus términos. Consulta el archivo [LICENSE](LICENSE).

Copyright (C) 2024 Iker Repullo
