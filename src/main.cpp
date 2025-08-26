#include <Arduino.h>

#include <FastLED.h>

CRGB monPixel;

void setup()
{
  FastLED.addLeds<WS2812, 27, GRB>(&monPixel, 1);
}

void loop()
{

  monPixel = CRGB(25, 225, 50);
  FastLED.show();

  delay(500);
  
  monPixel = CRGB(255, 0, 250);
  FastLED.show();

  delay(500);

}