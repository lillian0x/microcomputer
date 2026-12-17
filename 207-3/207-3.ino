void setup() { pinMode(7, INPUT); }

void loop() {
  if (digitalRead(7) == HIGH) {
    analogWrite(11, 128);
  } else {
    analogWrite(11, 255);
  }
}
