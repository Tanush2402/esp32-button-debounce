#include <Arduino.h>

const int button = 25, led = 23;
const unsigned long debounce = 30;
int lastRead = HIGH, stable = HIGH;
unsigned long changedAt = 0;
bool ledOn = false;

void setup() {
  pinMode(button, INPUT_PULLUP);
  pinMode(led, OUTPUT);
  digitalWrite(led, LOW);
}

void loop() {
  int reading = digitalRead(button);
  unsigned long now = millis();

  if (reading != lastRead) {
    changedAt = now;
    lastRead = reading;
  }

  if (now - changedAt >= debounce && reading != stable) {
    stable = reading;
    if (stable == LOW) {
      ledOn = !ledOn;
      digitalWrite(led, ledOn);
    }
  }
}
