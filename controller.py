import time
import serial

board=serial.Serial('COM5', 9600) #Cambie el puerto COM por su equivalente.
time.sleep(1) #Tiempo de espera para conectarse al módulo bluetooth


def led(fingerUp):
        if fingerUp==[0,0,0,0,0]: #Frenar
             board.write(b'0')

        elif fingerUp==[0,1,0,0,0]: #Función adicional
            pass

        elif fingerUp==[0,1,1,0,0]: #Derecha
            board.write(b'2')

        elif fingerUp==[0,1,1,1,0]: #Izquierda
            board.write(b'3')

        elif fingerUp==[0,1,1,1,1]: #Atrás
            board.write(b'4')

        elif fingerUp==[1,1,1,1,1]: #Avanzar
            board.write(b'5')



#Coded by ByGames 
            
#Cualquier duda o problema con el código original, comentelo en el github -> https://github.com/byggames/GesturaDrive

#¡Considere apoyar al proyecto publicando su código mediante un fork al original!, mi finalidad es ver cómo de lejos llega este proyecto
# y sobre todo ver vuestras maravillosas ideas. :D
