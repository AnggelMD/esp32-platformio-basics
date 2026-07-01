#include <Arduino.h>

#ifndef LED_BUILTIN
#define LED_BUILTIN 2
#endif

void setup() 
{
  Serial.begin(115200);

  pinMode(LED_BUILTIN, OUTPUT);

  Serial.println();
  Serial.println("ESP32 iniciado desde VS Code + PlatformIO");
  Serial.println("Prueba: Blink + Serial");
}

void loop() 
{
  digitalWrite(LED_BUILTIN, HIGH);
  Serial.println("LED encendido");
  delay(1000);

  digitalWrite(LED_BUILTIN, LOW);
  Serial.println("LED apagado");
  delay(1000);
}
