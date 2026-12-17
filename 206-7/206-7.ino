struct LedColor {
  int red;
  int green;
  int blue;
};

void setup() {
  for (int i = 0; i < 3; i++) {
    pinMode(i + 9, OUTPUT);
  }
  LedColor color = {255, 255, 255};
  writeColor(color);
}

void loop() {}

void writeColor(LedColor &color) {
  analogWrite(9, color.green);
  analogWrite(10, color.blue);
  analogWrite(11, color.red);
}
