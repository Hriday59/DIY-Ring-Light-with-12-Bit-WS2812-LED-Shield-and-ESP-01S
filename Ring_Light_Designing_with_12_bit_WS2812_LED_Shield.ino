// Include the necessary libraries
#include <ESP8266WiFi.h>
#include <Adafruit_NeoPixel.h>

// Define the pin and number of LEDs
#define LED_PIN    2
#define LED_COUNT 12

Adafruit_NeoPixel strip = Adafruit_NeoPixel(LED_COUNT, LED_PIN, NEO_GRB + NEO_KHZ800);

void setup() {
  strip.begin();
  strip.show();
}

void loop() {
  for (int i = 0; i < strip.numPixels(); i++) {
    strip.setPixelColor(i, strip.Color(255, 0, 0)); // Red color
    strip.show();
    delay(100);
    strip.setPixelColor(i, strip.Color(0, 0, 0)); // Turn off the pixel
  }
}
