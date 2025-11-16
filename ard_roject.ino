const int trigPin = 9;
const int echoPin = 7;

void setup() {
  Serial.begin(9600);
  pinMode(trigPin, OUTPUT);
  pinMode(echoPin, INPUT);
}

void loop() {
  // Send trigger pulse
  digitalWrite(trigPin, LOW);
  delayMicroseconds(5);
  digitalWrite(trigPin, HIGH);
  delayMicroseconds(10);
  digitalWrite(trigPin, LOW);

  // Read echo with timeout (30,000 µs = ~5 meters)
  long duration = pulseIn(echoPin, HIGH, 30000);

  // If no echo received → duration = 0 → treat as out of range
  if (duration == 0) {
    Serial.println("Out of range");
  } else {
    float distance = duration * 0.034 / 2; // convert to cm


    if (distance > 400) {
      Serial.println("Out of range");
    } else {
      Serial.print("Distance: ");
      Serial.print(distance);
      Serial.println(" cm");
    }
  }

  delay(200);
}

