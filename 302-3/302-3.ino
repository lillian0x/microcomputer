const int LED_PNS[] = {8, 9, 10};
const int NUM_LEDS = sizeof(LED_PNS) / sizeof(LED_PNS[0]);

void setLeds(int count) {
  for (int i = 0; i < NUM_LEDS; i++) {
    digitalWrite(LED_PNS[i], i < count ? HIGH : LOW);
  }
}

void setup() {
  for (int pin : LED_PNS) {
    pinMode(pin, OUTPUT);
  }
}

void loop() {
  int a = analogRead(A0);
  int count = (a > 500) ? 3 : (a > 400) ? 2 : (a > 300) ? 1 : 0;
  setLeds(count);
}
