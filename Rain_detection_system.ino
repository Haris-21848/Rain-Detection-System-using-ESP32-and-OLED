#include <Adafruit_SSD1306.h>
#include <splash.h>

#include <Adafruit_GFX.h>
#include <Adafruit_GrayOLED.h>
#include <Adafruit_SPITFT.h>
#include <Adafruit_SPITFT_Macros.h>
#include <gfxfont.h>
#include<Wire.h>


#define WIDTH 128
#define HEIGHT 64

Adafruit_SSD1306 oled(128,64,&Wire,-1);

void setup()
{
  pinMode(14,INPUT_PULLUP);
  pinMode(18,OUTPUT);
  Serial.begin(115200);

  if(!oled.begin(SSD1306_SWITCHCAPVCC,0X3C))
  {
    Serial.println(F("oled display failed"));
    while(true);
  }

  delay(2000);
  oled.clearDisplay();
}


void loop()
{
  oled.clearDisplay();
  oled.setTextSize(2);
  oled.setTextColor(WHITE);
  oled.setCursor(20,30);
  oled.display();
  Serial.println(digitalRead(14));
  if (digitalRead(14)==false)
  {
    digitalWrite(18,HIGH);
    oled.println("Rain");
    delay(1000);
    
    
  }
 
  else
  {
     digitalWrite(18,LOW);
    oled.println("No Rain");
    
    
  }
  oled.display();
  delay(2000);
    
}