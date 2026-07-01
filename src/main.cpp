#include <Arduino.h>
#include <SPI.h>
#include "tft_setup.h"
#include <TFT_eSPI.h>
#include <JPEGDecoder.h>

#define HEART_BEAT_PIN 2

TFT_eSPI tft = TFT_eSPI();

void setup() 
{
  Serial.begin(115200);

  pinMode(HEART_BEAT_PIN, OUTPUT);

  // Keep chip select pins inactive before starting the display
  pinMode(TFT_CS, OUTPUT);
  pinMode(TOUCH_CS, OUTPUT);

  digitalWrite(TFT_CS, HIGH);
  digitalWrite(TOUCH_CS, HIGH);

  Serial.println();
  Serial.println("ESP32 + PlatformIO");
  Serial.println("TFT basic test");

  //TFT setup initialization
  tft.begin();
  tft.setRotation(3);

  tft.fillScreen(TFT_BLACK);

  tft.setTextColor(TFT_WHITE, TFT_BLACK);
  tft.drawString("CODY ENERGY", 20, 30, 4);
  tft.drawString("Welcome to Torque Converter Welder", 20, 65, 4);

  tft.setTextColor(TFT_GREEN, TFT_BLACK);
  tft.drawString("Screen test OK", 20, 120, 4);

  tft.drawRect(10, 10, tft.width() - 20, tft.height() - 20, TFT_WHITE);
  //tft.drawLine(10, 10, tft.width() - 10, tft.height() - 10, TFT_BLUE);
  //tft.drawLine(tft.width() - 10, 10, 10, tft.height() - 10, TFT_RED);

  Serial.print("TFT width: ");
  Serial.println(tft.width());

  Serial.print("TFT height: ");
  Serial.println(tft.height());
}

void loop() 
{
  digitalWrite(HEART_BEAT_PIN, HIGH);
  Serial.println("TFT test running...");
  delay(1000);

  digitalWrite(HEART_BEAT_PIN, LOW);
  delay(1000);
}
