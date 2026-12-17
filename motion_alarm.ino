int ledPin = 10;
int signal = 6;
int buzzer = 3;

void setup()
{
  pinMode(ledPin, OUTPUT);
  pinMode(signal, INPUT);
  pinMode(buzzer, OUTPUT);
  Serial.begin(9600);
}

void loop()
{
   int motion = digitalRead(signal);
  if(motion == HIGH){
  digitalWrite(ledPin, HIGH);  // led jalana
  tone(buzzer, 1000);          // buzzer bajana
  Serial.println("motion detected");
  }
  else{
  digitalWrite(ledPin, LOW);
  noTone(buzzer);        // buzzer band karne ke liye
  Serial.println("motion not detected");
  }
  delay(200);
}
