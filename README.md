<p align="center">
<img src="https://github.com/byggames/GesturaDrive/assets/70348538/4b5176c7-4902-42c7-9002-f7d9acf0cd8d" width=10% height=10%>
</p>

# Gestura Drive
Gestura Drive es un dispositivo que usa la IA para interpretar los gestos de la mano para mover el vehículo vía Bluetooth que funciona con Arduino.

# 📑 Índice
- [Advertencia](#Advertencia)
- [Material Usado](#Material_Usado)
- [¿Cómo funciona?](#¿Cómo_funciona?)
- [¿Cómo instalar?](#¿Cómo_descargar?)
- [Instalación](#Guía_del_Código)

# 🚧 Advertencia 🚧
Las funciones son muy limitadas, añade en el código de arduino/main.ino y en controller.py las funciones personalizadas que quieras añadir.

# :hammer_and_wrench:Material Usado
## Hardware
- Arduino UNO
- Módulo HC-05
- 2x Servos de rotación continua
- Ordenador/Portatil con Bluetooth y WebCam.
- Pila de 9v
- Pilas AA

## Software
- Visual Studio Code (con las extensiones de Python instaladas) -- :heavy_check_mark: Testeado. (Se pueden usar otros editores de código, pero solo he probado en este.)
- Arduino IDE
- Python 3.9.6 (no se ha probado en otras versiones)
# :hammer: ¿Cómo funciona?
El vehículo funciona con la placa arduino conectada directamente al ordenador mediante bluetooth. Este usa la webcam del ordenador para recibir la información e interpretarla a través de Python.

Su uso es el siguiente:
Con la mano frente a la cámara, puedes realizar las siguientes acciones:
- `Parar el vehículo`: Mano cerrada
- `Avanzar`: Mano abierta
- `Derecha`: Indice y Corazón
- `Izquierda`: Indice, Corazón y Anular
- `Retroceder`: Indice, Corazón, Anular y Meñique

# ❓¿Cómo descargar?
Descargue el archivo en [Lanzamientos](https://github.com/byggames/GesturaDrive/releases/tag/Stable)

# 📖 Guía del Código
Descomprima el archivo. Aparecerá una nueva carpeta la cual estará formada por otras dos carpetas:
1. codigo
2. arduino

En la carpeta Arduino, abra el archivo .ino y subelo al Arduino.
En la carpeta de programa, abra el archivo `controller.py` y cambie el puerto COM al que se conecte el Arduino.

Encienda su vehículo.
Para iniciar el programa, abra el archivo `main.py` y ejecutelo, este se conectará al Arduino mediante el módulo HC-05. Una vez conectada, este abrirá una ventana con la cámara activada lista para funcionar.
