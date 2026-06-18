const int buttonPin=2;
const int buttonPin2=3;
const int ledPin=8;
int currentState=0;

void setup(){
  pinMode(ledPin,OUTPUT);
  pinMode(buttonPin,INPUT_PULLUP);
   pinMode(buttonPin2,INPUT_PULLUP);
attachInterrupt(digitalPinToInterrupt(buttonPin),toggleLED,FALLING);
attachInterrupt(digitalPinToInterrupt(buttonPin2),toggleLED2,FALLING);
}
void loop(){
  switch (currentState){
  case 0:
  digitalWrite(ledPin,LOW);
  break;
  case 1:
  digitalWrite(ledPin,HIGH);
  break;
  case 2:
  digitalWrite(ledPin,HIGH);
  delay(250);
    digitalWrite(ledPin,LOW);
  delay(250);
  break;
}
}

void toggleLED(){
  if(currentState>2)
  {
    currentState=0;
  }
  currentState++;
  delay(1000);
}
void toggleLED2(){
if(currentState<0)
  {
    currentState=2;
  }
  currentState--;
  delay(1000);
}
