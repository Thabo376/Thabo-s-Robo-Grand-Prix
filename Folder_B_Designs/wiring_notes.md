# Wiring for Thabo's Robot

## Motors
- Left 2 motors together -> L298N OUT1 & OUT2
- Right 2 motors together -> L298N OUT3 & OUT4
- L298N ENA -> Arduino Pin 5
- L298N ENB -> Arduino Pin 6
- L298N IN1->2, IN2->3, IN3->4, IN4->7

## Sensors
- Ultrasonic TRIG -> Pin 8
- Ultrasonic ECHO -> Pin 9
- Servo Signal -> Pin 10
- Left Line Sensor -> A0
- Right Line Sensor -> A1
- All GND -> GND, VCC -> 5V

## Power
- Batteries (7.4V or 2x 18650) -> L298N 12V input
- L298N 5V output powers Arduino if needed
- Common GND important