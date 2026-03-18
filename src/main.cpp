#include <Arduino.h>
#define PIR_PIN 5 // D5 pin connected to PIR sensor
#define LED_PIN 2

void setup()
{
  Serial.begin(115200);

  pinMode(PIR_PIN, INPUT);
  pinMode(LED_PIN, OUTPUT);

  Serial.println("PIR Sensor Ready Checking..."); // pint
}

void loop()
{
  int motion = digitalRead(PIR_PIN);

  if (motion == HIGH)
  {
    Serial.println("Motion Detected!");
    digitalWrite(LED_PIN, HIGH); // Turn ON LED
  }
  else
  {
    Serial.println("No Motion");
    digitalWrite(LED_PIN, LOW); // Turn OFF LED
  }

  delay(500); // small delay
}