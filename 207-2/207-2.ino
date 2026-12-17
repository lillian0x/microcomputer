void setup() {
  pinMode(7, INPUT);
  pinMode(11, OUTPUT);
}

void loop() {
  if (digitalRead(7) == HIGH) {
    blink(500);
  } else {
    digitalWrite(11, LOW);
  }
}

void blink(int time) {
  digitalWrite(11, HIGH);
  delay(time);
  digitalWrite(11, LOW);
  delay(time);
}
