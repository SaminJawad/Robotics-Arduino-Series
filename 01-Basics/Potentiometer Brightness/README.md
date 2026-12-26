# Potentiometer Brightness

Turn a potentiometer knob to dim and brighten an LED smoothly.

## Components
- Arduino Uno
- 1x LED (any color)
- 1x 220 Ω resistor
- 1x Potentiometer (10 kΩ)
- Breadboard
- Jumper Wires (Male to Male)

## Wiring

| Arduino | Connects to |
|---------|-------------|
| 5V | Potentiometer, VCC pin |
| A0 | Potentiometer, SIG pin (wiper) |
| GND | Potentiometer, GND pin |
| Pin 9 (~) | 220 Ω resistor → LED long leg (anode, +) |
| GND | LED short leg (cathode, −) |

The outer pins of the potentiometer go to 5V and GND. Swapping them only reverses the direction of the knob.

<img src = "https://github.com/SaminJawad/Robotics-Arduino-Series/blob/main/01-Basics/Potentiometer%20Brightness/wiring.png" width = "400px">

## How It Works
- A potentiometer is a variable voltage divider. Turning the knob moves the middle pin (the wiper) between 0 V and 5 V.
- `analogRead(A0)` measures that voltage and returns a number from 0 to 1023 (the Uno has a 10-bit ADC, so 2^10 = 1024 levels).
- `analogWrite()` accepts only 0 to 255 (8-bit PWM), so `map(potValue, 0, 1023, 0, 255)` rescales the reading to fit.
- `analogWrite(LED_PIN, brightness)` sets the PWM duty cycle, so the LED gets brighter as the knob turns up.
- The Serial Monitor prints both numbers, so you can watch the 0-1023 input and the 0-255 output change together.

**Input vs output:** `analogRead` is an input from the world (0-1023). `analogWrite` is not a true analog output but PWM (0-255). That is why the two ranges differ and `map()` is needed.

## Demo
<img src = "https://github.com/SaminJawad/Robotics-Arduino-Series/blob/main/01-Basics/Potentiometer%20Brightness/live.gif" width = "400px">
<b>Wokwi Link :</b> <a href = "https://wokwi.com/projects/484491554389287937">Potentiometer Brightness</a>
