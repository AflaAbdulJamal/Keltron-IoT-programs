#include <Wire.h>
#include <Adafruit_GFX.h>
#include <Adafruit_SSD1306.h>

#define SCREEN_WIDTH 128
#define SCREEN_HEIGHT 64

Adafruit_SSD1306 display(SCREEN_WIDTH,SCREEN_HEIGHT);

void setup(){
  display.begin(SSD1306_SWITCHCAPVCC,0x3C);

  display.clearDisplay();

 
}

void loop(){


 drawScreen_1();
}


static const unsigned char PROGMEM image_cards_hearts_bits[] = {0x00,0x00,0x00,0x00,0x38,0x38,0x7c,0x7c,0xfe,0xfe,0xff,0xfe,0xff,0xfe,0xff,0xfe,0x7f,0xfc,0x3f,0xf8,0x1f,0xf0,0x0f,0xe0,0x07,0xc0,0x03,0x80,0x01,0x00,0x00,0x00};
void drawScreen_1(void) {
    display.clearDisplay();
    // cards_hearts
    display.drawBitmap(57, 9, image_cards_hearts_bits, 15, 16, 1);
    // rect 2
    display.drawRect(1, 29, 125, 18, 1);
    // rect 3
    // string 4
    display.setTextColor(0);
    display.setTextWrap(false);
    display.setCursor(35, 35);
    display.print("Loading...");
    for(int i=2;i<122;i++){
     display.fillRect(3, 32, i, 12, 1);
    display.display();
}
}