# flood-detection-system
Arduino-based flood detection prototype using a PING ultrasonic sensor, graded LED alerts, and a buzzer. Built and tested in Tinkercad.
# Flood Detection System

An Arduino-based flood detection prototype built and tested in Tinkercad. A PING ultrasonic sensor measures the distance to the water surface, and the system gives graded alerts using LEDs and a buzzer.

## How it works

The sensor is placed above the water. A large measured distance means the water level is low, while a smaller distance means the water is rising.

| Distance to water | Status | Output |
|---|---|---|
| Above 30 cm | SAFE | Green LED on, buzzer off |
| 15–30 cm | WARNING | Yellow LED on, buzzer off |
| Below 15 cm | DANGER | Red LED on, buzzer on |

## Components

- Arduino Uno
- PING ultrasonic distance sensor
- Green, yellow, and red LEDs
- 220 Ω resistors
- Piezo buzzer

## Circuit connections

| Component | Arduino pin |
|---|---|
| PING SIG | D9 |
| PING 5V | 5V |
| PING GND | GND |
| Buzzer positive | D8 |
| Buzzer negative | GND |
| Red LED | D7 through 220 Ω |
| Green LED | D6 through 220 Ω |
| Yellow LED | D5 through 220 Ω |

## Test results

| Distance | Serial Monitor status | Result |
|---|---|---|
| 167.74 cm | SAFE | Green LED on |
| 20.38 cm | WARNING | Yellow LED on |
| 9.01 cm | DANGER | Red LED and buzzer on |

## Screenshots

### SAFE
![Safe case](screenshots/safe.png)

### WARNING
![Warning case](screenshots/warning.png)

### DANGER
![Danger case](screenshots/danger.png)

## Tools used

- Arduino programming
- Tinkercad Circuits

## Future improvements

- GSM or Wi-Fi alerts to a mobile phone
- Water-level data logging and dashboard
- Battery or solar backup
- Waterproof physical enclosure for real deployment

