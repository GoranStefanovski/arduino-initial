int pin = 13;

void setup() {
  pinMode(pin, OUTPUT);
}

void incrementCount(int num) {
  for (int i = 1; i <= num; i++) {
    for (int j = 1; j <= i; j++) {
      digitalWrite(pin, HIGH);
      delay(200);
      digitalWrite(pin, LOW);
      delay(200);
    }
    delay(1000);
  }
  delay(2000);
}

void decrementCount(int num) {
  for (int i = num; i >= 1; i--) {
    for (int j = 1; j <= i; j++) {
      digitalWrite(pin, HIGH);
      delay(200);
      digitalWrite(pin, LOW);
      delay(200);
    }
    delay(1000);
  }
  delay(2000);
}

void loop() {
  incrementCount(8);
  delay(5000);
  decrementCount(8);
}
