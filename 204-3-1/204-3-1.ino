struct LedTimer {
  const int pin;
  const unsigned long interval;
  unsigned long previousMillis;
  bool state;
};

LedTimer leds[] = {{8, 1000, 0, LOW},
                   {9, 2000, 0, LOW},
                   {10, 4000, 0, LOW},
                   {11, 8000, 0, LOW}};

void setup() {
  // 参照渡し（&）にすることで構造体そのものを扱う
  for (LedTimer &led : leds) {
    pinMode(led.pin, OUTPUT);
  }
}

void loop() {
  unsigned long currentMillis = millis();

  for (LedTimer &led : leds) {
    if (currentMillis - led.previousMillis >= led.interval) {
      led.previousMillis = currentMillis;
      led.state = !led.state;
      digitalWrite(led.pin, led.state);
    }
  }
}
