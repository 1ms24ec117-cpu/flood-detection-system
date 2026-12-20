// Flood Detection System - Tinkercad version
// Sensor: 3-pin PING ultrasonic sensor (SIG -> D9, 5V -> 5V, GND -> GND)
// Green LED -> D6, Yellow LED -> D5, Red LED -> D7 (each via 220 ohm resistor)
// Buzzer + -> D8, Buzzer - -> GND
// In simulation, distance = gap between sensor and water surface.
// Smaller distance = higher water = more danger.

const int pingPin = 9;
const int buzzerPin = 8;
const int redLed = 7;
const int greenLed = 6;
const int yellowLed = 5;

void setup() {
  Serial.begin(9600);
  pinMode(buzzerPin, OUTPUT);
  pinMode(redLed, OUTPUT);
  pinMode(greenLed, OUTPUT);
  pinMode(yellowLed, OUTPUT);
}

void loop() {
  // Send a short pulse on the SIG pin
  pinMode(pingPin, OUTPUT);
  digitalWrite(pingPin, LOW);
  delayMicroseconds(2);
  digitalWrite(pingPin, HIGH);
  delayMicroseconds(5);
  digitalWrite(pingPin, LOW);

  // Read the returning echo on the same pin
  pinMode(pingPin, INPUT);
  long duration = pulseIn(pingPin, HIGH);
  float distance = duration * 0.034 / 2;  // cm

  Serial.print("Distance: ");
  Serial.print(distance);
  Serial.println(" cm");

  if (distance > 30) {
    Serial.println("Status: SAFE");
    digitalWrite(greenLed, HIGH);
    digitalWrite(yellowLed, LOW);
    digitalWrite(redLed, LOW);
    noTone(buzzerPin);
  } else if (distance >= 15) {
    Serial.println("Status: WARNING - Water level rising");
    digitalWrite(greenLed, LOW);
    digitalWrite(yellowLed, HIGH);
    digitalWrite(redLed, LOW);
    noTone(buzzerPin);
  } else {
    Serial.println("Status: DANGER - Flood alert!");
    digitalWrite(greenLed, LOW);
    digitalWrite(yellowLed, LOW);
    digitalWrite(redLed, HIGH);
    tone(buzzerPin, 1000);
  }

  delay(500);
}
