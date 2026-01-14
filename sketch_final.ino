#include <Servo.h>

const int potMotorPin = A0; 
const int potServoPin = A1;

const int motorPWM = 10;
const int servoPin = 5;
const int servoPin2 = 6;
const int LEDpin = 3;

Servo servo1;
Servo servo2;

void setup() {
  pinMode(motorPWM, OUTPUT);
  pinMode(LEDpin, OUTPUT);

  servo1.attach(servoPin);
  servo2.attach(servoPin2);
}

void loop() {

  int motorVal = analogRead(potMotorPin);      
  int pwm = map(motorVal, 0, 1023, 0, 255); 
  analogWrite(motorPWM, pwm);

  int ledVal = map(motorVal, 0, 1023, 0, 255);
  analogWrite(LEDpin, ledVal);

  int servoVal = analogRead(potServoPin);
  int angle = map(servoVal, 1023, 0, 0, 180);

  servo1.write(angle);
  servo2.write(angle);

  delay(20);
}





