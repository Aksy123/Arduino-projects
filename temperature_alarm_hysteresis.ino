const int vout = A0;
int buzzer = 9;
int led = 5;
float HL = 50.0;
float LL = 45.0;
bool alarmOn = true; 
void setup()
{
  pinMode(buzzer,OUTPUT);
  pinMode(led,OUTPUT);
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

  if(temp>HL){
  alarmOn = true;
  }
  if(temp<LL){
  alarmOn = false;
  }
  if(alarmOn){
  tone(buzzer,1000);
    digitalWrite(led,HIGH);
  }
  else{
  noTone(buzzer);
  digitalWrite(led,LOW);
  }	
  
  delay(500);
  
}
