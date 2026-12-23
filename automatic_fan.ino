int pin = 9;
int vout = A0;

void setup()
{
  pinMode(pin, OUTPUT);
  Serial.begin(9600);
}

void loop()
{
  int reading = analogRead(vout);
  float voltage = reading * 5.0 / 1023.0;
  float temp = (voltage - 0.5) * 100;

  if(temp < 25)
  {
    analogWrite(pin, 0);
  }
  else if(temp < 30)
  {
    analogWrite(pin, 100);
  }
  else if(temp < 35)
  {
    analogWrite(pin, 180);
  }
  else
  {
    analogWrite(pin, 255);
  }

  Serial.println(temp);
  delay(500);
}
