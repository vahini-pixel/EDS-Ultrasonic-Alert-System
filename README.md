# EDS Ultrasonic Alert System

An Arduino-based object detection and warning system using an ultrasonic sensor, servo motor, buzzer and LED indicators.

## Project Overview

This project detects nearby objects using an ultrasonic sensor. When an object is detected within the specified distance, the system activates a warning process.

## Objectives

- Detect nearby objects using an ultrasonic sensor.
- Provide visual indications using LEDs.
- Generate an audible warning using a buzzer.
- Control a servo motor during the warning process.
- Implement a 5-second warning delay.

## Components Required

- Arduino board
- Ultrasonic sensor
- Servo motor
- Buzzer
- Red LED
- Green LED
- Jumper wires
- Breadboard

## Pin Connections

| Component | Arduino Pin |
|---|---|
| Buzzer | 2 |
| Red LED | 4 |
| Green LED | 5 |
| Servo motor | 9 |
| Ultrasonic TRIG | 10 |
| Ultrasonic ECHO | 11 |

## Working Principle

1. The ultrasonic sensor measures the distance of nearby objects.
2. The Arduino processes the distance measurement.
3. When an object is detected within the warning distance of 25 cm, the warning process begins.
4. The system uses a 5-second detection delay.
5. The servo motor, buzzer and LED indicators respond according to the program.
6. When the object moves away, the system returns to normal mode.

## Program Details

- Programming language: C/C++ (Arduino)
- Development environment: Arduino IDE
- Servo library: Servo.h
- Warning distance: 25 cm
- Warning delay: 5 seconds

## Source Code

The complete Arduino program is available in:

EDS_Ultrasonic_Alert_System.ino

## Project Status

Development and documentation of the project.

---
Created as an Arduino-based electronics project.
