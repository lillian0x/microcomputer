const int LED = 11;
const int SW = 7;

int LedState = LOW;
int SwState = LOW;
int LastSwState = LOW;

void setup() {
  pinMode(LED, OUTPUT);
  pinMode(SW, INPUT);
  digitalWrite(LED, LedState);
}

void loop() {
  SwState = digitalRead(SW);
  if (SwState == HIGH && LastSwState == LOW) {
    delay(20);
    if (digitalRead(SW) == HIGH) {
      LedState = !LedState;
      digitalWrite(LED, LedState);
    }
  }
  LastSwState = SwState;
}
