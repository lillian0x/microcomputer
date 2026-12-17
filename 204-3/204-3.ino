const int LED_PINS[] = {8, 9, 10, 11};
const int BLINK_DELAY = 250;
const int SIZE = 4;

void setup() {
  for (int pin : LED_PINS) {
    pinMode(pin, OUTPUT);
  }
}
void loop() {
  for (int count = 0; count < 16; count++) {
    for (int i = 0; i < SIZE; i++) {
      // digitalWrite(LED_PINS[i],count>>i & 1);
      digitalWrite(LED_PINS[i], bitRead(count, i));
    }
    delay(1000);
  }
}
