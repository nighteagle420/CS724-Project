#define SENSOR_PIN 8
#define BUZZER_PIN 3
#define RELAY_PIN 10
#define SPRINKLER_START_DELAY 0  //5 seconds 
#define SPRINKLER_ON_TIME 1000      //3 seconds Sprinkler on time

#include <Servo.h>
#include <Stepper.h>

Servo myServo;
const int servoPin = 11;

unsigned long previousTime = millis();

int motorSpeed = 10;
Stepper myStepper(2048,4,6,5,7);

void setup() 
{
  digitalWrite(RELAY_PIN,HIGH);
  pinMode(RELAY_PIN, OUTPUT);
  pinMode(SENSOR_PIN, INPUT);  

  myServo.attach(servoPin);
  myStepper.setSpeed(motorSpeed);
  
}

void loop() 
{
  //If there is fire then the sensor value will be LOW else the value will be HIGH
  int sensorValue = digitalRead(SENSOR_PIN);

  //There is fire
  if (sensorValue == LOW)
  {
    analogWrite(BUZZER_PIN, 50);                          //Turn on buzzer

    if (millis() - previousTime > SPRINKLER_START_DELAY)  //We will wait for few seconds before sprinkler can be started once fire is detected.
    {
      digitalWrite(RELAY_PIN, LOW);                       //Relay is low level triggered relay so we need to write LOW to switch on the light 
      delay(SPRINKLER_ON_TIME);                           //Keep sprinkler on for sometime.
    }
  }
  else
  {
    analogWrite(BUZZER_PIN, 0);    
    digitalWrite(RELAY_PIN, HIGH); 
    previousTime = millis();  
    
  }
  digitalWrite(RELAY_PIN, HIGH); 
  myStepper.step(-256);
  delay(2000);
  myServo.write(140);
  // myStepper.step(-1024);
  // delay(500);

  // for (int pos = 0; pos <= 180; pos += 1) {
  //   myServo.write(pos);
  //   delay(15);
  // }

  // for (int pos = 180; pos >= 0; pos -= 1) {
  //   myServo.write(pos);
  //   delay(15);
  // }

  
  
} 
