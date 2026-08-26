# Robo Grand Prix - Thabo's Line Follower with Obstacle Avoidance

## Team
- Thabo - Namakgale, Limpopo

## Project Description
Arduino robot using 4x DC motors + L298N, ultrasonic sensor on servo for obstacle avoidance, 2x IR sensors for line following.

## How It Works
1. Follows black line using IR sensors A0 & A1
2. If obstacle <18cm, stops, scans left (160°) and right (20°) with servo
3. Turns to clearer side and continues line following

## Parts List
- Arduino Uno
- 4x DC Motors + chassis
- L298N Motor Driver
- HC-SR04 Ultrasonic + SG90 Servo
- 2x IR Line Sensors
- 7.4V Battery

## Folders
- Folder_A_Source_Code: line_follower_obstacle_avoid.ino
- Folder_B_Designs: wiring_notes.md
- Folder_C_Documentation: build_log.md

## Video Demo
[To be added on competition day]

## Wiring Diagram
See Folder_B_Designs/wiring_notes.md