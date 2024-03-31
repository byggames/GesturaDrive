import time
import serial

board=serial.Serial('COM5', 9600)

time.sleep(1)

#frenar=1
#derecha=3
#izquierda=4
#atras=5
#avanzar=6

def led(fingerUp):
        if fingerUp==[0,0,0,0,0]: #Frenar
             board.write(b'0')

        elif fingerUp==[0,1,0,0,0]: #Ni idea de que poner aquí
            pass

        elif fingerUp==[0,1,1,0,0]: #Derecha
            board.write(b'2')

        elif fingerUp==[0,1,1,1,0]: #Izquierda
            board.write(b'3')

        elif fingerUp==[0,1,1,1,1]: #Atrás
            board.write(b'4')

        elif fingerUp==[1,1,1,1,1]: #Avanzar
            board.write(b'5')