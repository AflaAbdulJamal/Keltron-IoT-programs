const int buttonPin = 2;
const int ledPin = 9;
int ledState = LOW;
int lastButtonState=HIGH;
int i=0;
void setup() {

pinMode(buttonPin,INPUT_PULLUP);
Serial.begin(4800);

}

void loop() {
int buttonState=digitalRead(buttonPin);
  if(buttonState==LOW && lastButtonState == HIGH){
    ledState = ! ledState;
    for(i=0;i<=10;i++){
    Serial.print(i,"/t");
 delay(1000);}
 Serial.println("ttteeeeeee");
 
}
 lastButtonState = buttonState;
}

