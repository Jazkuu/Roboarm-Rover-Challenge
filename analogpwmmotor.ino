// Motor A
int enA = 9;   // PWM pin
int in1 = A2;
int in2 = A3;

void setup()
{
  pinMode(enA, OUTPUT);
  pinMode(in1, OUTPUT);
  pinMode(in2, OUTPUT);
}

void demoOne()
{
  // Kør frem
  digitalWrite(in1, HIGH);
  digitalWrite(in2, LOW);
  analogWrite(enA, 200);
  delay(2000);

  // Kør baglæns
  digitalWrite(in1, LOW);
  digitalWrite(in2, HIGH);
  analogWrite(enA, 200);
  delay(2000);

  // Stop
  analogWrite(enA, 0);
  digitalWrite(in1, LOW);
  digitalWrite(in2, LOW);
}

void demoTwo()
{
  digitalWrite(in1, LOW);
  digitalWrite(in2, HIGH);

  for (int i = 0; i < 256; i++)
  {
    analogWrite(enA, i);
    delay(20);
  }

  for (int i = 255; i >= 0; i--)
  {
    analogWrite(enA, i);
    delay(20);
  }

  analogWrite(enA, 0);
  digitalWrite(in1, LOW);
  digitalWrite(in2, LOW);
}

void loop()
{
  demoOne();
  delay(1000);

  demoTwo();
  delay(1000);
}