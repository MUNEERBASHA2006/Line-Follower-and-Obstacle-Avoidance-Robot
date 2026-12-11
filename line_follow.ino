
#include <Servo.h>

#define IR_LEFT A0
#define IR_RIGHT A1

#define TRIG A3
#define ECHO A2

#define SERVO_PIN 3

#define ENA 11
#define ENB 5

#define IN1 9
#define IN2 8
#define IN3 7
#define IN4 6

Servo scanner;

int leftSensor;
int rightSensor;

int motorSpeed = 130;
int turnSpeed = 130;

float distance;

const int OBSTACLE_DISTANCE = 15;

// Read ultrasonic distance
float getDistance() {

  digitalWrite(TRIG, LOW);
  delayMicroseconds(2);

  digitalWrite(TRIG, HIGH);
  delayMicroseconds(10);

  digitalWrite(TRIG, LOW);

  long duration = pulseIn(ECHO, HIGH, 25000);

  if (duration == 0) return -1;

  return duration * 0.0343 / 2;
}

// Stop motors
void stopRobot() {

  analogWrite(ENA, 0);
  analogWrite(ENB, 0);

  digitalWrite(IN1, LOW);
  digitalWrite(IN2, LOW);
  digitalWrite(IN3, LOW);
  digitalWrite(IN4, LOW);
}

// Move forward
void forward() {

  analogWrite(ENA, motorSpeed);
  analogWrite(ENB, motorSpeed);

  digitalWrite(IN1, HIGH);
  digitalWrite(IN2, LOW);

  digitalWrite(IN3, HIGH);
  digitalWrite(IN4, LOW);
}

// Turn left
void turnLeft() {

  analogWrite(ENA, turnSpeed);
  analogWrite(ENB, turnSpeed);

  digitalWrite(IN1, LOW);
  digitalWrite(IN2, LOW);

  digitalWrite(IN3, HIGH);
  digitalWrite(IN4, LOW);
}

// Turn right
void turnRight() {

  analogWrite(ENA, turnSpeed);
  analogWrite(ENB, turnSpeed);

  digitalWrite(IN1, HIGH);
  digitalWrite(IN2, LOW);

  digitalWrite(IN3, LOW);
  digitalWrite(IN4, LOW);
}

// Scan direction
float scanAt(int angle) {

  scanner.write(angle);
  delay(400);

  return getDistance();
}

// Check surroundings
bool obstacleAhead() {

  float front = scanAt(90);

  Serial.print("Front: ");
  Serial.println(front);

  if (front > 0 && front <= OBSTACLE_DISTANCE) {

    stopRobot();

    float left = scanAt(150);
    float right = scanAt(30);

    Serial.print("Left: ");
    Serial.println(left);

    Serial.print("Right: ");
    Serial.println(right);

    // Return sensor to front
    scanner.write(90);
    delay(300);

    // Stop until obstacle is cleared
    return true;
  }

  return false;
}

void setup() {

  Serial.begin(9600);

  pinMode(IR_LEFT, INPUT);
  pinMode(IR_RIGHT, INPUT);

  pinMode(TRIG, OUTPUT);
  pinMode(ECHO, INPUT);

  pinMode(ENA, OUTPUT);
  pinMode(ENB, OUTPUT);

  pinMode(IN1, OUTPUT);
  pinMode(IN2, OUTPUT);
  pinMode(IN3, OUTPUT);
  pinMode(IN4, OUTPUT);

  scanner.attach(SERVO_PIN);
  scanner.write(90);

  stopRobot();
}

void loop() {

  if (obstacleAhead()) {
    stopRobot();
    return;
  }

  leftSensor = digitalRead(IR_LEFT);
  rightSensor = digitalRead(IR_RIGHT);

  // Assumes LOW means black
  if (leftSensor == LOW && rightSensor == LOW) {
    forward();
  }

  else if (leftSensor == LOW && rightSensor == HIGH) {
    turnLeft();
  }

  else if (leftSensor == HIGH && rightSensor == LOW) {
    turnRight();
  }

  else {
    stopRobot();
  }
}
