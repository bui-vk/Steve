#include <Arduino.h>

// On the Nicla Vision, the built-in LED pin is typically defined as LED_BUILTIN
void setup() {
  pinMode(LED_BUILTIN, OUTPUT);
}

void loop() {
  digitalWrite(LED_BUILTIN, HIGH);
  delay(1000);
  digitalWrite(LED_BUILTIN, LOW);
  delay(1000);
}
