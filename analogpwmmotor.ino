#include <Servo.h>

Servo baseServo;
Servo armServo1;
Servo armServo2;
Servo clawServo;

const int joyX = A0;
const int joyY = A1;
const int buttonPin = 2;

// Nuværende positioner
int basePos = 90;
int armPos = 90;

// Hvor hurtigt den må bevæge sig (lav = langsom)
int speed = 2;

void setup() {
  baseServo.attach(3);
  armServo1.attach(5);
  armServo2.attach(6);
  clawServo.attach(9);

  pinMode(buttonPin, INPUT_PULLUP);

  Serial.begin(9600);

  // startposition
  baseServo.write(basePos);
  armServo1.write(armPos);
  armServo2.write(180 - armPos);
  clawServo.write(20);
}

void loop() {
  int xVal = analogRead(A0);
  int yVal = analogRead(A1);
  int buttonState = digitalRead(buttonPin);

  // Target fra joystick
  int baseTarget = map(xVal, 0, 1023, 0, 180);
  int armTarget  = map(yVal, 0, 1023, 20, 160);

  // === LANGSOM BEVÆGELSE ===
  if (basePos < baseTarget) basePos += speed;
  if (basePos > baseTarget) basePos -= speed;

  if (armPos < armTarget) armPos += speed;
  if (armPos > armTarget) armPos -= speed;

  // Skriv til servoer
  baseServo.write(basePos);
  armServo1.write(armPos);
  armServo2.write(180 - armPos);

  // Klo
  if (buttonState == LOW) {
    clawServo.write(90);
  } else {
    clawServo.write(20);
  }

  delay(20);
}