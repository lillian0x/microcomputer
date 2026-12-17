const int SEQUENCE[] = {8, 9, 10, 11, 10, 9};
const int BLINK_DELAY = 250;

void setup() {
  for (int pin : SEQUENCE) {
    pinMode(pin, OUTPUT);
  }
}
void loop() {
  for (int pin : SEQUENCE) {
    blink(pin, BLINK_DELAY);
  }
}
void blink(int pin, int duration) {
  digitalWrite(pin, HIGH);
  delay(duration);
  digitalWrite(pin, LOW);
  delay(duration);
}