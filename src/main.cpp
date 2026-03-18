#include <Arduino.h>
#define PIR_PIN 5 // D5 pin connected to PIR sensor
#define LED_PIN 2

void setup()
{
  Serial.begin(115200);

  pinMode(PIR_PIN, INPUT);
  pinMode(LED_PIN, OUTPUT);

  Serial.println("PIR Sensor Ready Checking..."); // Initial message
}

void loop()
{
  int motion = digitalRead(PIR_PIN);

  if (motion == HIGH)
  {
    Serial.println("Motion Detected!");
    digitalWrite(LED_PIN, HIGH); // Turn ON LED when motion is detected
  }
  else
  {
    Serial.println("No Motion");
    digitalWrite(LED_PIN, LOW); // Turn OFF LED when no motion is detected
  }
  delay(300); // small delay
}