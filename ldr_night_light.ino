int ldrPin = A0;
int ledPin = 9;
int limit = 501;

void setup() {
  pinMode(ledPin, OUTPUT);
  Serial.begin(9600);
}

void loop() {
  int light = analogRead(ldrPin);
  Serial.println(light);

  if (limit < light) {
    digitalWrite(ledPin, LOW);    // roshni hai
  } else {
    digitalWrite(ledPin, HIGH);   // andhera hai
  }

  delay(200);
}
