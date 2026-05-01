int trigPin = 9;
int echoPin = 10;
int ledPin = 13;
int buzzer = 8;

void setup() {
  pinMode(trigPin, OUTPUT);
  pinMode(echoPin, INPUT);
  pinMode(ledPin, OUTPUT);
  pinMode(buzzer, OUTPUT);
  Serial.begin(9600);
}

void loop() {

  // Send pulse
  digitalWrite(trigPin, LOW);
  delayMicroseconds(2);
  digitalWrite(trigPin, HIGH);
  delayMicroseconds(10);
  digitalWrite(trigPin, LOW);

  // Read echo
  long duration = pulseIn(echoPin, HIGH, 30000);
  int distance = duration * 0.034 / 2;

  Serial.print("Distance: ");
  Serial.print(distance);
  Serial.println(" cm");

  if (duration == 0) {
    digitalWrite(ledPin, LOW);
    digitalWrite(buzzer, LOW);
  }
  else if (distance < 10) {
    // 🔴 VERY CLOSE → FAST BEEP
    digitalWrite(ledPin, HIGH);
    digitalWrite(buzzer, HIGH);
    delay(100);
    digitalWrite(buzzer, LOW);
    delay(100);
  }
  else if (distance >= 10 && distance < 20) {
    // 🟡 MEDIUM → SLOW BEEP
    digitalWrite(ledPin, HIGH);
    digitalWrite(buzzer, HIGH);
    delay(400);
    digitalWrite(buzzer, LOW);
    delay(400);
  }
  else {
    // 🟢 SAFE
    digitalWrite(ledPin, LOW);
    digitalWrite(buzzer, LOW);
  }
}