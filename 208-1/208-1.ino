void setup() {
  pinMode(7, INPUT);
  pinMode(11, OUTPUT);
}

void loop() {
  if (digitalRead(7) == LOW) {
    digitalWrite(11, HIGH);
  } else {
    digitalWrite(11, LOW);
  }
}
