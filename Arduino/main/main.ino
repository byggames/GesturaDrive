#include <Firmata.h>
#include <Servo.h>
#include <SoftwareSerial.h>

SoftwareSerial mySerial(2,3);

Servo servoizq;
Servo servoder;

int data;
int ledr=8;

void setup() {
  Serial.begin(9600);
  pinMode (10, OUTPUT);
  pinMode (6,OUTPUT);
  pinMode (8,OUTPUT);
  servoizq.attach(6);
  servoder.attach(10);


}

void loop() {
    char data = Serial.read();
    switch (data) {
      
      case '0':  //frenar
        servoder.write(90);
        servoizq.write(90);
        digitalWrite(ledr, HIGH);
        break;
        

      case '2': //derecha
        servoder.write(180);
        servoizq.write(180);
        digitalWrite(ledr, LOW);        
        break;
        
    
      case '3': //izquierda
        servoder.write(0);
        servoizq.write(0);
        digitalWrite(ledr, LOW);
        break;
        

      case '4': //atrás
        servoder.write(180);  //alante son 180
        servoizq.write(0);  
        digitalWrite(ledr, LOW);
        break;
        

      case '5': //avanzar
        servoder.write(0);
        servoizq.write(180);
        digitalWrite(ledr, LOW);
        break;
        

    }
}
