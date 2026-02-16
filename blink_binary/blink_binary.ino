int pin = 13;

void setup() {
  pinMode(pin, OUTPUT);
}

void countBinary() {
  for (int j = 1; j < 9; j++) {
    for (int i = 1; i <= j; i++) {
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
  countBinary();
}
