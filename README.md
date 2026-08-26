# Thabo's Robo Grand Prix - 4WD Smart Robot

**Builder:** Thabo | Namakgale, Limpopo
**Category:** Line Follower + Obstacle Avoidance

## What My Robot Does
4-wheel drive robot that follows a black line AND uses ultrasonic sensor on servo to see obstacles and avoid them.

## Folders
- **Folder_A_Source_Code/**: Arduino code (line follow + ultrasonic avoid)
- **Folder_B_Designs/**: Wiring diagram, chassis photos, CAD
- **Folder_C_Documentation/**: Parts list, build log, test videos

## My Components (Real)
- Arduino Uno R3
- Ultrasonic Sensor HC-SR04
- Servo Motor SG90 (for ultrasonic head)
- 2x IR Line Sensors (or 3-5 if you have)
- L298N or L293D Motor Driver (for 4 motors)
- 4x DC Gear Motors + 4 Wheels (4WD chassis)
- Batteries (18650 or 9V pack + battery holder)
- Jumper Wires, Chassis, Screws

## How It Works
1. IR sensors keep robot on line
2. Ultrasonic on servo scans ahead
3. If obstacle < 15cm, servo looks left/right, chooses clear path
4. 4 motors give power to climb/turn fast

## Build Progress - 26 Aug 2026
- Day 1: GitHub repo structure done (3 folders)
- Next: Wire motors to driver, test line sensors

## Goal for Grand Prix
Fastest clean lap without hitting obstacles.
