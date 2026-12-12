int trig = 9;
int echo = 10;
int buzzer = 8;
void setup() {
  pinMode(trig, OUTPUT);
  pinMode(echo, INPUT);
  pinMode(buzzer, OUTPUT);
  Serial.begin(9600);
}
void loop() {
  digitalWrite(trig, LOW);
  delayMicroseconds(2);
  digitalWrite(trig, HIGH);
  delayMicroseconds(10);
  digitalWrite(trig, LOW);
  long time = pulseIn(echo, HIGH);
  int distance = time * 0.034 / 2;

  Serial.print("Distance: ");
  Serial.print(distance);
  Serial.println(" cm");

  if (distance < 10) {
    tone(buzzer, 1000);       // bahut paas: lagataar beep
  }
  else if (distance < 100) {
    tone(buzzer, 1000);
    delay(100);
    noTone(buzzer);
    delay(distance * 5);      // jitna door, utna lamba gap
  }
  else {
    noTone(buzzer);           // door hai: chup
    delay(100);
  }
}
