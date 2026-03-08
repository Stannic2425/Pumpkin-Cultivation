#include <Stepper.h>

const int stepsPerRevolution = 2048;

Stepper myStepper(stepsPerRevolution, 8, 10, 9, 11);

int receiverPin = 2;
int pwmValue;

void setup() {
  pinMode(receiverPin, INPUT);
  myStepper.setSpeed(12);
  Serial.begin(9600);
}

void loop() {

  pwmValue = pulseIn(receiverPin, HIGH);

  Serial.println(pwmValue);

  if (pwmValue > 1600) {
    myStepper.step(10);   // Forward
  }

  else if (pwmValue < 1400) {
    myStepper.step(-10);  // Reverse
  }

}