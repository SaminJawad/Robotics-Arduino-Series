const int LED_PIN = 9;      // must be a PWM pin (marked ~ on the Uno)

int brightness = 0;         // current brightness, 0-255
int fadeAmount = 5;         // how much to change each step

void setup() {
  pinMode(LED_PIN, OUTPUT);
}

void loop() {
  analogWrite(LED_PIN, brightness);

  brightness += fadeAmount;

  // Reverse direction at either end
  if (brightness <= 0 || brightness >= 255) {
    fadeAmount = -fadeAmount;
  }

  delay(30);                // controls the fade speed
}