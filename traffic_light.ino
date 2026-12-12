int red = 9;
int yellow = 6;
int green = 4;

void setup() {
  pinMode(red, OUTPUT);
  pinMode(yellow, OUTPUT);
  pinMode(green, OUTPUT);
}
void loop() {
  digitalWrite(red, HIGH);   // LED 1 ON
  delay(1000);
  digitalWrite(red, LOW);
  digitalWrite(yellow, HIGH);   // LED 2 ON
  delay(1000);
  digitalWrite(yellow, LOW);
  digitalWrite(green, HIGH);   // LED 3 ON
  delay(1000);
  digitalWrite(green, LOW);
}
