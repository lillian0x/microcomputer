int LED = 11;
int SW = 7;
int Action;
int PreState = LOW;
int q = 0;
int qw = 50;

void setup() {
  pinMode(LED, OUTPUT);
  pinMode(SW, INPUT);
  digitalWrite(LED, LOW);
}

void loop() {
  if (digitalRead(SW) == HIGH) {
    if (q == qw) {
      Action = HIGH;
    } else {
      q++;
    }
  } else {
    if (q == 0) {
      Action = LOW;
    } else {
      q--;
    }
  }
  if (Action == HIGH && PreState == LOW) {
    digitalWrite(LED, !digitalRead(LED));
  }
  PreState = Action;
}
