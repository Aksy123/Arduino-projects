int ledPin = 6;    

void setup() {
  pinMode(ledPin, OUTPUT);
}

void loop() {
  analogWrite(ledPin, 0);     // OFF
  delay(2000);
  analogWrite(ledPin, 40);    // DIM
  delay(2000);
  analogWrite(ledPin, 128);   // AADHI
  delay(2000);
  analogWrite(ledPin, 255);   // FULL HIGH
  delay(2000);
}
