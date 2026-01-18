#include<Servo.h>
//servos
Servo S1;
Servo S2;
Servo S3;
Servo S4;
Servo S5;
Servo S6;
//pines
const int botonSeguir = 12;
const int botonSoltar = 8;
int edoProceso = 0;
const int S1Pin = 5;
const int S2Pin = 3;
const int S3Pin = 6;
const int S4Pin = 10;
const int S5Pin = 9;
const int S6Pin = 11;
//variables
long duration;
float distance;
//prototipos
void funcDejar(void);
void setup() {
  pinMode(botonSeguir, INPUT_PULLUP);
  pinMode(botonSoltar, INPUT_PULLUP);
  S1.attach(S1Pin);
  S2.attach(S2Pin);
  S3.attach(S3Pin);
  S4.attach(S4Pin);
  S5.attach(S5Pin);
  S6.attach(S6Pin);
}

void loop() {;
  S6.write(99);
  S1.write(90);
  S2.write(45);
  S3.write(135);
  S4.write(45);
  S5.write(80);
  delay(1500); 
  if(digitalRead(botonSeguir)==LOW){
    edoProceso = 1;
    S1.write(0);
    delay(1500);
    S4.write(100);
    delay(1500);
    S3.write(100);
    S2.write(50);
    S6.write(20);
    delay(1500);
    S6.write(100);
    delay(1500);
    S1.write(90);
    S2.write(45);
    S3.write(135);
    S4.write(45);
    S5.write(80);
    delay(1500); 
    while(edoProceso!=0){
      if(digitalRead(botonSeguir)==LOW){ 
        S1.write(45);
        delay(1500);
        if(digitalRead(botonSeguir)==LOW){ 
          S1.write(90);
          delay(1500);
          if(digitalRead(botonSeguir)==LOW){ 
            S1.write(135);
            delay(1500);
            if(digitalRead(botonSeguir)==LOW){ 
              S1.write(180);
              delay(1500);
            }
            else if(digitalRead(botonSoltar)==LOW){
              edoProceso = 0;
              funcDejar();
            }
          }
          else if(digitalRead(botonSoltar)==LOW){
            edoProceso = 0;
            funcDejar();
          }  
        }
        else if(digitalRead(botonSoltar)==LOW){
          edoProceso = 0;
          funcDejar();
        }
      }
      else if(digitalRead(botonSoltar)==LOW){
        edoProceso = 0;
        funcDejar();
      }
    }
    
  }
}
void funcDejar(void){
  delay(1500);
  S4.write(100);
  delay(1500);
  S3.write(100);
  S2.write(50);
  delay(1500);
  S6.write(20);
  delay(1500);
}
