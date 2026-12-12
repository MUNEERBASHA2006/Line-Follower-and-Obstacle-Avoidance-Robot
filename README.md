# Line Following and Obstacle Detection Robot

An Arduino UNO-based mobile robot that follows a predefined path using infrared sensors and detects nearby obstacles using an ultrasonic sensor mounted on a servo motor.

## Project Overview

This project combines line-following functionality with ultrasonic obstacle detection. The robot follows a black line using two IR sensors while continuously monitoring the path ahead using a servo-mounted ultrasonic sensor.

When an obstacle is detected within the configured threshold distance, the robot stops and scans the left and right directions to measure the surrounding distances.

## Hardware Components

| Component | Quantity |
|---|---:|
| Arduino UNO | 1 |
| IR Sensors | 2 |
| Ultrasonic Sensor (HC-SR04) | 1 |
| Servo Motor | 1 |
| HW-095 Motor Driver | 1 |
| DC Motors | 2 |
| Robot Chassis | 1 |
| Battery / Power Supply | 1 |

## Pin Configuration

| Component | Arduino Pin |
|---|---|
| Left IR Sensor | A0 |
| Right IR Sensor | A1 |
| Ultrasonic TRIG | A3 |
| Ultrasonic ECHO | A2 |
| Servo Signal | D3 |
| Motor Driver ENA | D11 |
| Motor Driver ENB | D5 |
| Motor Driver IN1 | D9 |
| Motor Driver IN2 | D8 |
| Motor Driver IN3 | D7 |
| Motor Driver IN4 | D6 |

## Working Principle

### 1. Line Following
- Two IR sensors detect the black line on the surface.
- The Arduino reads the digital sensor outputs.
- Based on the sensor readings, the robot moves forward, turns left, turns right, or stops.

### 2. Obstacle Detection
- The ultrasonic sensor measures the distance to objects ahead.
- An obstacle is detected when the measured distance is 15 cm or less.
- The robot immediately stops its motors.

### 3. Servo-Based Directional Scanning
- The ultrasonic sensor is mounted on a servo motor.
- When an obstacle is detected, the servo scans the left and right directions.
- The robot measures and prints the corresponding distances through the Serial Monitor.
- The servo then returns to its forward-facing position.

### 4. Motor Control
- The HW-095 motor driver interfaces the Arduino with two DC motors.
- Motor direction is controlled through digital output pins.
- Motor speed is adjusted using PWM signals.

## Software and Technologies

- Arduino IDE
- Embedded C/C++ (Arduino programming)
- Servo Library
- Digital Sensor Interfacing
- PWM Motor Speed Control
- Ultrasonic Distance Measurement
- Serial Communication

## Features

- IR-based line following
- Ultrasonic obstacle detection
- Servo-based left and right scanning
- Automatic stopping when an obstacle is detected
- Independent control of two DC motors
- Adjustable motor speed and obstacle detection threshold

## Repository Structure

```text
Line-Follower-and-Obstacle-Avoidance-Robot/
│
├── line_follow.ino
├── README.md
├── circuit
      ├── Line_Follower_Robot.kicad_sch
      ├── Line_Follower_Robot.pdf
      ├── Line_Follower_Robot.svg
      ├── README.md
├── images
      ├── .gitkeep
      ├── front.jpeg
      ├── top1.jpeg
      ├── top2.jpeg
```

## Future Improvements

- Autonomous obstacle avoidance and path selection
- Dynamic navigation based on scanned distances
- Improved sensor calibration
- Enhanced navigation and decision-making logic

## Team Contributors

### Muneer Basha — Programming & Software
- Developed the Arduino UNO control program.
- Implemented IR-based line-following logic.
- Programmed ultrasonic obstacle detection and servo-based scanning.
- Integrated motor control logic.

### P. M. Riaz — Hardware & Integration
- Worked on robot hardware assembly and component integration.
- Interfaced IR sensors, ultrasonic sensor, servo motor and HW-095 motor driver.
- Worked on motor connections and hardware setup.
- Supported system integration and testing.

## Circuit Diagram

The following schematic documents the electrical connections between the Arduino UNO, motor driver, IR sensors, ultrasonic sensor, servo motor, and power supply.

### Hardware Wiring Schematic

![Circuit Schematic](circuit/Line_Follower_Robot_Schematic.png)

### Download and Source Files

- [View / Download Circuit Diagram (PDF)](circuit/Line_Follower_Robot.pdf)
- [View Scalable Schematic (SVG)](circuit/Line_Follower_Robot.svg)
- [View Editable KiCad Schematic](circuit/Line_Follower_Robot.kicad_sch)
- [Circuit Documentation](circuit/README.md)

**Note:** The schematic uses generic connectors to represent the HW-095 motor driver and other modules. Connector pin numbering is a documentation convention and may not represent the physical header order. The prototype's battery protection and motor-driver regulator configuration were not verified.

## Project Gallery

### Complete Robot
<img src="images/top1.jpeg" alt="top view" width="300" />

### Front View
<img src="images/front.jpeg" alt="front view" width="300" />

### Top View
<img src="images/top2.jpeg" alt="top view" width="300" />

---

**Project Type:** College Team Project  
**Domain:** Robotics and Embedded Systems  
**Controller:** Arduino UNO
