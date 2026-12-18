const int vout = A0;
void setup()
{
  Serial.begin(9600);
}

void loop()
{
int reading = analogRead(vout);
float voltage = reading*5.0/1023.0;
float temp =(voltage - 0.5)*100.0;
  
  Serial.print("temperature : ");
  Serial.print(temp);
  Serial.println("c");

}
