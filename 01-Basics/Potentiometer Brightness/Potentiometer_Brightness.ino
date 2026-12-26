const int POT_PIN = A0;   // potentiometer middle pin
const int LED_PIN = 9;    // must be a PWM pin (marked ~ on the Uno)

void setup() {
  pinMode(LED_PIN, OUTPUT);
  Serial.begin(9600);
}

void loop() {
  int potValue = analogRead(POT_PIN);                 // 0-1023
  int brightness = map(potValue, 0, 1023, 0, 255);    // scale to 0-255

  analogWrite(LED_PIN, brightness);

  Serial.print("Pot: ");
  Serial.print(potValue);
  Serial.print("  Brightness: ");
  Serial.println(brightness);

  delay(20);
}