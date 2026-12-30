#include <Servo.h>

Servo myServo;

// Pin connections
const int buzzer = 2;
const int redLED = 4;
const int greenLED = 5;
const int servoPin = 9;
const int trigPin = 10;
const int echoPin = 11;

// Distance and delay settings
const int warningDistance = 25;
const unsigned long warningDelay = 5000;

unsigned long detectionStart = 0;

void setup() {
  pinMode(buzzer, OUTPUT);
  pinMode(redLED, OUTPUT);
  pinMode(greenLED, OUTPUT);
  pinMode(trigPin, OUTPUT);
  pinMode(echoPin, INPUT);

  myServo.attach(servoPin);
  myServo.write(0);

  digitalWrite(redLED, LOW);
  digitalWrite(greenLED, HIGH);
  noTone(buzzer);

  Serial.begin(9600);
}

void loop() {
  // Ultrasonic sensor measurement
  digitalWrite(trigPin, LOW);
  delayMicroseconds(2);

  digitalWrite(trigPin, HIGH);
  delayMicroseconds(10);
  digitalWrite(trigPin, LOW);

  long duration = pulseIn(echoPin, HIGH, 30000);

  if (duration == 0) {
    detectionStart = 0;

    Serial.println("No object detected");

    myServo.write(0);
    noTone(buzzer);
    digitalWrite(redLED, LOW);
    digitalWrite(greenLED, HIGH);
  }
  else {
    float distance = duration * 0.0343 / 2;

    Serial.print("Distance: ");
    Serial.print(distance);
    Serial.println(" cm");

    if (distance <= warningDistance) {

      // Start the 5-second timer
      if (detectionStart == 0) {
        detectionStart = millis();
      }

      // Check whether 5 seconds have passed
      if (millis() - detectionStart >= warningDelay) {

        myServo.write(90);
        tone(buzzer, 1000);

        digitalWrite(redLED, HIGH);
        digitalWrite(greenLED, LOW);

        Serial.println("WARNING MODE!");
      }
      else {
        myServo.write(0);
        noTone(buzzer);

        digitalWrite(redLED, LOW);
        digitalWrite(greenLED, HIGH);

        Serial.println("WAITING 5 SECONDS...");
      }
    }
    else {
      // Reset timer when object moves away
      detectionStart = 0;

      myServo.write(0);
      noTone(buzzer);

      digitalWrite(redLED, LOW);
      digitalWrite(greenLED, HIGH);

      Serial.println("NORMAL MODE");
    }
  }

  delay(100);
}
