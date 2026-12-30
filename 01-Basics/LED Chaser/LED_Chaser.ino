const int LED_PINS[] = {2, 3, 4, 5, 6, 7};
const int LED_COUNT = sizeof(LED_PINS) / sizeof(LED_PINS[0]);
const int STEP_DELAY = 100;  // ms between steps

void setup() {
  for (int i = 0; i < LED_COUNT; i++) {
    pinMode(LED_PINS[i], OUTPUT);
  }
}

void loop() {
  // Left to right
  for (int i = 0; i < LED_COUNT; i++) {
    showOnly(i);
    delay(STEP_DELAY);
  }

  // Right to left (skip both end LEDs so they don't flash twice)
  for (int i = LED_COUNT - 2; i > 0; i--) {
    showOnly(i);
    delay(STEP_DELAY);
  }
}

// Turns on one LED and turns all the others off
void showOnly(int index) {
  for (int i = 0; i < LED_COUNT; i++) {
    digitalWrite(LED_PINS[i], i == index ? HIGH : LOW);
  }
}