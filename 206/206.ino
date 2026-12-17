struct LedColor {
  bool red;
  bool green;
  bool blue;
};

void setup() {
  for (int i = 0; i < 3; i++) {
    pinMode(i + 9, OUTPUT);
  }
  LedColor color = {0, 1, 1};
  writeColor(color);
}

void loop() {}

void writeColor(LedColor &color) {
  digitalWrite(9, color.green);
  digitalWrite(10, color.blue);
  digitalWrite(11, color.red);
}
