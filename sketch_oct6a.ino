#include <LiquidCrystal.h>

LiquidCrystal lcd(12, 11, 5, 4, 3, 2);

const int trigPin = 9;
const int echoPin = 10;
const int laserPin = 8;

long duration;
int distance;

void setup() {
  lcd.begin(16, 2);
  lcd.print("Ultrasonic:");
  
  pinMode(trigPin, OUTPUT);
  pinMode(echoPin, INPUT);
  pinMode(laserPin, OUTPUT);
  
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

  if (distance < 5) {
    lcd.print("Too Close!     ");
    digitalWrite(laserPin, LOW);
    Serial.println("Too Close!");
  } 
  else if (distance > 200 || distance == 0) {
    lcd.print("Out of Range   ");
    digitalWrite(laserPin, LOW);
    Serial.println("Out of Range");
  } 
  else {
    lcd.print("Dist: ");
    lcd.print(distance);
    lcd.print(" cm     ");
    digitalWrite(laserPin, HIGH);
    Serial.print("Distance: ");
    Serial.print(distance);
    Serial.println(" cm");
  }

  delay(500);
}
