#include <Arduino.h>
const int potPin = A0;  
const int ledPin = D3;  

void setup() {
  Serial.begin(115200);
  pinMode(ledPin, OUTPUT); 
  delay(1000);
  Serial.println("Starting VR Control LED");
}

void loop() {
  int vrValue = analogRead(potPin);
  int ledBrightness = map(vrValue, 0, 1023, 0, 255);
  int percentage = map(vrValue, 0, 1023, 0, 100);
  analogWrite(ledPin, ledBrightness);
  Serial.print("VR Value: ");
  Serial.print(vrValue);
  Serial.print(" | LED Output: ");
  Serial.print(ledBrightness);
  Serial.print(" (");
  Serial.print(percentage);
  Serial.println("%)");

  delay(500);
}