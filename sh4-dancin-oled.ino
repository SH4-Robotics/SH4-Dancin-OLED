#include <Wire.h>
#include <Adafruit_GFX.h>
#include <Adafruit_SSD1306.h>
#include "frames.h"
Adafruit_SSD1306 display(128,64,&Wire,-1);
uint32_t started;
uint32_t last = UINT32_MAX;
void setup(){
  Wire.begin(21,22);
  if(!display.begin(SSD1306_SWITCHCAPVCC,0x3C,false,false)) { while(true) delay(100); }
  started=millis();
}
void loop(){
  uint32_t frame = ((uint64_t)(millis()-started)*15/1000)%FRAME_COUNT;
  if(frame==last) return;
  last=frame;
  display.clearDisplay();
  display.drawBitmap(0,0,frames[frame],128,64,SSD1306_WHITE);
  display.display();
}
