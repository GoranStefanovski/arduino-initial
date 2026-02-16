// This is SOS in binary
void setup() {
  pinMode(13, OUTPUT);
}

void shortBlink() {
  digitalWrite(13, HIGH);
  delay(200);
  digitalWrite(13, LOW);
  delay(200);
}

void longBlink() {
  digitalWrite(13, HIGH);
  delay(600);
  digitalWrite(13, LOW);
  delay(200);
}

void loop() {
  shortBlink();
  shortBlink();
  shortBlink();
  delay(400);

  longBlink();
  longBlink();
  longBlink();
  delay(400);

  shortBlink();
  shortBlink();
  shortBlink();
  delay(1400);
}
