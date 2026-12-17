const int LED_PINS[] = {8, 9, 10, 11};
const int BLINK_DELAY = 250;

void setup() {
  for (int pin : LED_PINS) {
    pinMode(pin, OUTPUT);
  }
}
void loop() {
  for (int pin : LED_PINS) {
    blink(pin, BLINK_DELAY);
  }
}
void blink(int pin, int time) {
  digitalWrite(pin, HIGH);
  delay(time);
  digitalWrite(pin, LOW);
  delay(time);
}