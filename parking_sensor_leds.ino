int trig = 9;
int echo = 10;
int buzzer = 8;
int red=2;
int yellow=3;
int green=4;

void setup() {
  pinMode(trig, OUTPUT);
  pinMode(echo, INPUT);
  pinMode(buzzer, OUTPUT);
  pinMode(red,OUTPUT);
  pinMode(yellow,OUTPUT);
  pinMode(green,OUTPUT);
  
  Serial.begin(9600);
}

void loop() {
  // Sensor se awaaz ki "ping" bhejo
  digitalWrite(trig, LOW);
  delayMicroseconds(2);
  digitalWrite(trig, HIGH);
  delayMicroseconds(10);
  digitalWrite(trig, LOW);

  // Ping wapas aane ka time naapo, usse distance nikalo (cm mein)
  long time = pulseIn(echo, HIGH);
  int distance = time * 0.034 / 2;

  Serial.print("Distance: ");
  Serial.print(distance);
  Serial.println(" cm");

  if (distance < 10) {
    tone(buzzer, 1000);// bahut paas → lagataar beep
  digitalWrite(red, HIGH);
  digitalWrite(yellow, LOW);
  digitalWrite(green, LOW);
  }
  else if (distance < 100) {
    tone(buzzer, 1000);          // beep...
    delay(100);
    noTone(buzzer);
    delay(distance * 5);// jitna door, utna lamba gap
   digitalWrite(red, LOW);
   digitalWrite(yellow,HIGH);
  digitalWrite(green, LOW);
  }
  else {
    noTone(buzzer);              // door hai → shaanti
    delay(100);
     digitalWrite(red, LOW);
  digitalWrite(yellow, LOW);
  digitalWrite(green, HIGH);
  }
}
