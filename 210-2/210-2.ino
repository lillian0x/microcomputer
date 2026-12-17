void setup() { Serial.begin(9600); }

void loop() {
  static int x = 0;
  Serial.print("x=");
  Serial.println(x++);
  delay(500);
}
