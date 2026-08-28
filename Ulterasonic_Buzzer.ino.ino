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

  duration = pulseIn(echoPin, HIGH);               // Reading the echo pin pulse duration

  distance = duration * 0.034 / 2;                 // Calculating distance in cm
                                                 
  Serial.print("Distance: ");                     // Printing  distance to Serial Monitor
  Serial.print(distance);
  Serial.println(" cm");

  if (distance > 0 && distance <= 20) {           // Checkng object distance at 20 cm
    digitalWrite(buzzer, HIGH);
    digitalWrite(ledPin, HIGH);
  } else {
    digitalWrite(buzzer, LOW);
    digitalWrite(ledPin, LOW);
  }

  delay(100); 
}