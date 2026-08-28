# Ultrasonic Distance Detector & Smart Alarm System 🚀
An Arduino-based embedded hardware project designed to measure real-time object distance using ultrasonic sound waves and trigger visual (LED) and auditory (Buzzer) alerts when an object enters a predefined safety threshold.
## 📌 Features
- **Accurate Distance Measurement:** Uses the HC-SR04 ultrasonic sensor to measure distance via echolocation.
- **Real-Time Threshold Alerts:** Automatically triggers a buzzer and LED when an object comes within **20 cm**.
- **Live Serial Monitoring:** Streams real-time distance data to the Arduino Serial Monitor at 9600 baud rate.
- **Clean Hardware Routing:** Designed with common ground rails and structured breadboard layout.
## 🛠️ Hardware Components
- **Microcontroller:** Arduino UNO
- **Sensors:** HC-SR04 Ultrasonic Sensor
- **Output Actuators:** Piezo Buzzer, LED
- **Breadboard & Jumpers:** Male-to-Male Jumper Wires
- **Power Source:** USB 5V Interface
## 🔌 Circuit Pinouts

| Component | Pin | Arduino UNO Pin |
| :--- | :--- | :--- |
| **Ultrasonic Sensor** | VCC | 5V |
|  | GND | GND |
|  | Trig | Pin 9 |
|  | Echo | Pin 10 |
| **Piezo Buzzer** | Positive (+) | Pin 11 |
|  | Ground (-) | GND |
| **LED** | Anode (+) | Pin 13 |
|  | Cathode (-) | GND |

## 💻 Software Code (`sketch.ino`)
```cpp
const int trigPin = 9;
const int echoPin = 10;
const int buzzer = 11;
const int ledPin = 13;
long duration;
int distance;
void setup() {
  pinMode(trigPin, OUTPUT);
  pinMode(echoPin, INPUT);
  pinMode(buzzer, OUTPUT);
  pinMode(ledPin, OUTPUT);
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
  Serial.print("Distance: ");
  Serial.print(distance);
  Serial.println(" cm");
  if (distance > 0 && distance <= 20) {
    digitalWrite(buzzer, HIGH);
    digitalWrite(ledPin, HIGH);
  } else {
    digitalWrite(buzzer, LOW);
    digitalWrite(ledPin, LOW);
  }
  delay(100);
}
