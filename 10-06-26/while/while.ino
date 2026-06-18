const int ledPin = 9;
int i,blink1;
void setup() {
pinMode(ledPin,OUTPUT);

}

void loop() {
for (i = 0;i < 10;i++){
  delay(1000);
  blink1=0;
while(blink1<i){
  digitalWrite(ledPin,HIGH);
  delay(250);
  digitalWrite(ledPin,LOW);
  delay(250);
blink1++;
}}
delay(3000);
}

