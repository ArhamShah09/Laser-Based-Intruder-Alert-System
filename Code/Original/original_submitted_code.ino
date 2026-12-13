int B=9;
int Ldr=2;
int pinLaser=8;
void setup()
{
  pinMode(B,OUTPUT);
  pinMode(Ldr,INPUT);
  pinMode(pinLaser,OUTPUT);
  Serial.begin(9600);
}
void loop()
{
  digitalWrite(pinLaser,HIGH);
  if(digitalRead(Ldr)==0)
  {
    Serial.println("intruder! intruder!");
    for(int i=0;i<10;i++)
    {
      tone(B,1000);
      delay(100);
      noTone(B);
      delay(100);
    }
  }
}
