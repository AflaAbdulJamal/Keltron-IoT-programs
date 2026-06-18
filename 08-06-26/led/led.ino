const int ledPin=10;
int brightness=0;
void setup(){
  pinMode(ledPin,OUTPUT);
}
void loop(){
  analogWrite(ledPin,brightness);
  delay(1000);
  brightness=brightness+50;
  
}