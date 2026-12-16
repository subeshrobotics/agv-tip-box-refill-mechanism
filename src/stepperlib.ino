#include "AccelStepper.h"
AccelStepper stepper(1,3,2);
int Travel;
void setup() {
  Serial.begin(9600);
  stepper.setMaxSpeed(500);
  stepper.setAcceleration(500);
  stepper.setCurrentPosition(0);
  Serial.println("Enter position (0-600):");
}

void loop() {
  while (Serial.available()>0){
    Travel = Serial.parseInt();
    if(Travel >= 0 && Travel <= 600){
      Serial.print("Moving motor to position: ");
      Serial.println(Travel);
      stepper.moveTo(Travel);
      while (stepper.distanceToGo() != 0){
        stepper.run();
      }      
      if (stepper.distanceToGo() == 0){
        Serial.println("Complete");
        Serial.println("");
        Serial.println("Enter position (0-600):");
      }
    }
    else{
      Serial.println("Out of range");
      Serial.println("");
      Serial.println("Enter position (0-600):");
    }
  }
}

