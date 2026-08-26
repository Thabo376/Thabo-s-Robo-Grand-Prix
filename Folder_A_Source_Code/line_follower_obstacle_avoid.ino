#include <Servo.h>
#define TRIG_PIN 8
#define ECHO_PIN 9
#define SERVO_PIN 10
#define LEFT_LINE A0
#define RIGHT_LINE A1
#define ENA 5
#define IN1 2
#define IN2 3
#define ENB 6
#define IN3 4
#define IN4 7
Servo headServo;
int getDistance(){digitalWrite(TRIG_PIN,LOW);delayMicroseconds(2);digitalWrite(TRIG_PIN,HIGH);delayMicroseconds(10);digitalWrite(TRIG_PIN,LOW);long d=pulseIn(ECHO_PIN,HIGH,20000);int dist=d*0.034/2;if(dist==0)dist=100;return dist;}
void forward(int s){digitalWrite(IN1,HIGH);digitalWrite(IN2,LOW);digitalWrite(IN3,HIGH);digitalWrite(IN4,LOW);analogWrite(ENA,s);analogWrite(ENB,s);}
void backward(int s){digitalWrite(IN1,LOW);digitalWrite(IN2,HIGH);digitalWrite(IN3,LOW);digitalWrite(IN4,HIGH);analogWrite(ENA,s);analogWrite(ENB,s);}
void turnLeft(int s){digitalWrite(IN1,LOW);digitalWrite(IN2,HIGH);digitalWrite(IN3,HIGH);digitalWrite(IN4,LOW);analogWrite(ENA,s);analogWrite(ENB,s);}
void turnRight(int s){digitalWrite(IN1,HIGH);digitalWrite(IN2,LOW);digitalWrite(IN3,LOW);digitalWrite(IN4,HIGH);analogWrite(ENA,s);analogWrite(ENB,s);}
void stopRobot(){digitalWrite(IN1,LOW);digitalWrite(IN2,LOW);digitalWrite(IN3,LOW);digitalWrite(IN4,LOW);}
void setup(){Serial.begin(9600);pinMode(TRIG_PIN,OUTPUT);pinMode(ECHO_PIN,INPUT);pinMode(LEFT_LINE,INPUT);pinMode(RIGHT_LINE,INPUT);pinMode(IN1,OUTPUT);pinMode(IN2,OUTPUT);pinMode(IN3,OUTPUT);pinMode(IN4,OUTPUT);pinMode(ENA,OUTPUT);pinMode(ENB,OUTPUT);headServo.attach(SERVO_PIN);headServo.write(90);delay(1000);}
void loop(){int L=digitalRead(LEFT_LINE);int R=digitalRead(RIGHT_LINE);int dist=getDistance();if(dist<18){stopRobot();delay(200);backward(180);delay(300);stopRobot();headServo.write(160);delay(500);int leftD=getDistance();headServo.write(20);delay(500);int rightD=getDistance();headServo.write(90);delay(300);if(leftD>rightD){turnLeft(200);delay(400);}else{turnRight(200);delay(400);}return;}if(L==0&&R==0)forward(180);else if(L==0&&R==1)turnLeft(170);else if(L==1&&R==0)turnRight(170);else forward(150);delay(20);}