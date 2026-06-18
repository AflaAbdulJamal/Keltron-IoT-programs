const int ledPin=10;
int brightness=255;
void setup(){
  pinMode(ledPin,OUTPUT);
  pinMode(13,OUTPUT);
}
void loop(){
  analogWrite(ledPin,brightness);
  delay(1000);
  brightness=brightness-50;
  if (brightness<0){
    brightness=255;
    delay(500);
  }
  else{
    digitalWrite(13,LOW);
    delay(500);
    digitalWrite(13,HIGH);
  }
  
  
}