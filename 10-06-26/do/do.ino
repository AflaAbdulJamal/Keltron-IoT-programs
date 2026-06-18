const int buttonPin = 2;
const int ledPin = 9;
void setup() {
pinMode(ledPin,OUTPUT);
pinMode(buttonPin,INPUT_PULLUP);

}

void loop() {
int buttonState=digitalRead(buttonPin);
  if(buttonState==LOW){
    digitalWrite(ledPin,1);}
    else{
    digitalWrite(ledPin,0);
}

}

