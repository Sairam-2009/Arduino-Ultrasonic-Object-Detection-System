/*
  Project: Arduino Based Ultrasonic Object Detection System
  Student: Sairam S
  Institution: KPR Institute of Engineering and Technology (KPRIET)

  Connections:
    HC-SR04 TRIG -> Arduino D9
    HC-SR04 ECHO -> Arduino D10
    Buzzer (+)   -> Arduino D4
    HC-SR04 VCC  -> 5V
    HC-SR04 GND  -> GND
    Buzzer (-)   -> GND

  Behaviour:
    The buzzer sounds when an object is detected at 20 cm or closer.
*/

const int trigPin = 9;
const int echoPin = 10;
const int buzzerPin = 4;
const float warningDistanceCm = 20.0;

float measureDistanceCm() {
  // Send a short trigger pulse to the ultrasonic sensor.
  digitalWrite(trigPin, LOW);
  delayMicroseconds(2);
  digitalWrite(trigPin, HIGH);
  delayMicroseconds(10);
  digitalWrite(trigPin, LOW);

  // Measure the duration of the returning echo.
  unsigned long duration = pulseIn(echoPin, HIGH, 30000UL);

  // A zero duration means no echo was received within the timeout.
  if (duration == 0) {
    return -1.0;
  }

  // Sound travels to the object and back, so divide by 2.
  return (duration * 0.0343) / 2.0;
}

void setup() {
  pinMode(trigPin, OUTPUT);
  pinMode(echoPin, INPUT);
  pinMode(buzzerPin, OUTPUT);

  digitalWrite(trigPin, LOW);
  digitalWrite(buzzerPin, LOW);

  Serial.begin(9600);
}

void loop() {
  float distance = measureDistanceCm();

  if (distance >= 0.0) {
    Serial.print("Distance: ");
    Serial.print(distance);
    Serial.println(" cm");

    if (distance <= warningDistanceCm) {
      digitalWrite(buzzerPin, HIGH);
      Serial.println("Warning: Object detected within 20 cm!");
    } else {
      digitalWrite(buzzerPin, LOW);
    }
  } else {
    // No valid echo: keep the buzzer off and report the missing reading.
    digitalWrite(buzzerPin, LOW);
    Serial.println("No echo detected.");
  }

  delay(100);
}
