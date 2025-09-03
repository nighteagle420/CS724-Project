// #define SENSOR_PIN 8
// #define BUZZER_PIN 3
#define RELAY_PIN 10
// #define SPRINKLER_START_DELAY 0  //5 seconds 
// #define SPRINKLER_ON_TIME 1000      //3 seconds Sprinkler on time

#include <Servo.h>
#include <Stepper.h>

Servo myServo;
const int servoPin = 11;
const int stepsPerRevolution = 2048;
// unsigned long previousTime = millis();

int motorSpeed = 10;
Stepper myStepper(2048,4,6,5,7);
int looper = 1;

void setup() 
{
  Serial.begin(9600);
  digitalWrite(RELAY_PIN,HIGH);
  pinMode(RELAY_PIN, OUTPUT);
  // pinMode(SENSOR_PIN, INPUT);  

  myServo.attach(servoPin);
  myStepper.setSpeed(motorSpeed);
  myServo.write(90);
  
  
}

void loop() 
{
  delay(10000);
  myStepper.step(768);
  delay(3000);
  myServo.write(140);
  delay(0700);
  myServo.write(90);
  myStepper.step(-768);
  delay(3000);
  myServo.write(90);
  


  //If there is fire then the sensor value will be LOW else the value will be HIGH
  // int sensorValue = digitalRead(SENSOR_PIN);

  //There is fire
  // if (sensorValue == LOW)
  // {
  //   analogWrite(BUZZER_PIN, 50);                          //Turn on buzzer

  //   if (millis() - previousTime > SPRINKLER_START_DELAY)  //We will wait for few seconds before sprinkler can be started once fire is detected.
  //   {
  //     digitalWrite(RELAY_PIN, LOW);                       //Relay is low level triggered relay so we need to write LOW to switch on the light 
  //     delay(SPRINKLER_ON_TIME);                           //Keep sprinkler on for sometime.
  //   }
  // }
  // else
  // {
  //   analogWrite(BUZZER_PIN, 0);    
  //   digitalWrite(RELAY_PIN, HIGH); 
  //   previousTime = millis();  
    
  // }
  //////////////////////////////////////////////////////////////////////////
  // if (Serial.available() && looper==1) {
  // looper=0;
  // String data = Serial.readStringUntil('\n');
  // Serial.println(data); // Debug: print the received data
  
  // int commaIndex = data.indexOf(',');
  // if (commaIndex > 0) {
  //   int stepperDegree = data.substring(0, commaIndex).toInt();
  //   int servoDegree = data.substring(commaIndex + 1).toInt();

  //   Serial.print("Stepper: ");
  //   Serial.println(stepperDegree);
  //   Serial.print("Servo: ");
  //   Serial.println(servoDegree);
    
  //   myServo.write(servoDegree);
  //   delay(1500);
    
  //   // int steps = map(stepperDegree, 0, 360, 0, stepsPerRevolution);
  //   myStepper.step(-stepperDegree);
  //   delay(3000);
  //   digitalWrite(RELAY_PIN, LOW);
  //   delay(3000);
    
  //   myStepper.step(stepperDegree); // Return to the original position
  //   delay(5000);

  //   myServo.write(90);
  //   digitalWrite(RELAY_PIN,HIGH);
  //   delay(3000);
  }
// }
// }
//   if (Serial.available() > 0) {
//     String data = Serial.readStringUntil('\n'); // Read the incoming data
//     int commaIndex = data.indexOf(','); // Find the comma separator

//     if (commaIndex > 0) {
//       // Parse the degrees for the stepper and servo motors
//       int stepperDegree = data.substring(0, commaIndex).toInt();
//       int servoDegree = data.substring(commaIndex + 1).toInt();
//       myServo.write(servoDegree);
//       delay(500);
//       myStepper.step(stepperDegree);
//       delay(500);  
//       myStepper.step(-stepperDegree);
//       delay(500);     
//     }
//   }
  
// } 
