#define SENSOR_PIN 8
#define BUZZER_PIN 3
#define RELAY_PIN 10
#define SPRINKLER_START_DELAY 0  //5 seconds 
#define SPRINKLER_ON_TIME 1000      //3 seconds Sprinkler on time

#include <Servo.h>
#include <Stepper.h>

Servo myServo;
const int servoPin = 11;
const int stepsPerRevolution = 2048;
unsigned long previousTime = millis();

int motorSpeed = 10;
Stepper myStepper(2048,4,6,5,7);

void setup() 
{
  Serial.begin(9600);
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
  digitalWrite(RELAY_PIN,HIGH);
  delay(1000);
  myStepper.step(stepsPerRevolution/4);
  delay(1000);
  
  myServo.write(140);
  delay(1000);
  digitalWrite(RELAY_PIN,LOW);  
  delay(3000);
  myStepper.step(-stepsPerRevolution/4);
  delay(5000);
  digitalWrite(RELAY_PIN,HIGH);

} 
