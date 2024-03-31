//#Coded by ByGames 
            
//Cualquier duda o problema con el código original, coméntelo en el github -> https://github.com/byggames/GesturaDrive

//¡Considere apoyar al proyecto publicando su código mediante un fork al original!, mi finalidad es ver cómo de lejos llega este proyecto
//y sobre todo ver vuestras maravillosas ideas. :D


#include <Firmata.h>
#include <Servo.h>
#include <SoftwareSerial.h>

SoftwareSerial mySerial(2,3);

Servo servoizq;
Servo servoder;

int data;


void setup() {
  Serial.begin(9600);
  pinMode (10, OUTPUT);
  pinMode (6,OUTPUT);
  servoizq.attach(6);
  servoder.attach(10);


}

void loop() {
    char data = Serial.read();
    switch (data) {
      
      case '0':  //frenar
        servoder.write(90);
        servoizq.write(90);
        break;
        

      case '2': //derecha
        servoder.write(180);
        servoizq.write(180);
        break;
        
    
      case '3': //izquierda
        servoder.write(0);
        servoizq.write(0);
        break;
        

      case '4': //atrás
        servoder.write(180);  //alante son 180
        servoizq.write(0);  
        break;
        

      case '5': //avanzar
        servoder.write(0);
        servoizq.write(180);
        break;
        

    }
}