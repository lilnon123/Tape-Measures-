#include <LiquidCrystal.h>

LiquidCrystal lcd(12, 11, 5, 4, 3, 2);

const int trigPin = 9;
const int echoPin = 10;

long duration;
int distance;

void setup() {
  lcd.begin(16, 2);
  lcd.print("Ultrasonic:");
  pinMode(trigPin, OUTPUT);
  pinMode(echoPin, INPUT);
  Serial.begin(9600);
}

void loop() {
  digitalWrite(trigPin, LOW);
  delayMicroseconds(2);

  digitalWrite(trigPin, HIGH);
  delayMicroseconds(10);
  digitalWrite(trigPin, LOW);

  duration = pulseIn(echoPin, HIGH);

  distance = duration * 0.034 / 2;

  lcd.setCursor(0, 1);  
  lcd.print("Dist: ");
  lcd.print(distance);
  lcd.print(" cm   "); 

  Serial.print("Distance: ");
  Serial.print(distance);
  Serial.println(" cm");

  delay(500); 
}


//arduino uno r3
//สายไฟ 
//resister 220โอม
//บอร์ดทดลอง
//ultrasonic distance sensor
//lcd 16x2
//potentionmeter 250kโอม
