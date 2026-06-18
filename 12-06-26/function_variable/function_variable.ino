const int ledPin =8;

void setup() {
pinMode(ledPin,OUTPUT);
}

void loop() {
blinkLED(5,50);
}

void blinkLED(int times,int speed){
  for(int i=0;i<times;i++){
    digitalWrite(ledPin,HIGH);
    delay(speed);
    digitalWrite(ledPin,LOW);
    delay(speed);
  }
  delay(1000);
}