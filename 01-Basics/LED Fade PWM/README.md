# LED Fade (PWM)

Smoothly fades an LED from off to full brightness and back, using PWM.

## Components
- Arduino Uno
- 1x LED (any color)
- 1x 220 Ω resistor
- Jumper Wires (Male to Male)

## Wiring

| Arduino | Connects to |
|---------|-------------|
| Pin 9 (~) | 220 Ω resistor → LED long leg (anode, +) |
| GND | LED short leg (cathode, −) |

Use a pin marked with a **~** (3, 5, 6, 9, 10, 11 on the Uno). Only those pins can output PWM.

<img src = "https://github.com/SaminJawad/Robotics-Arduino-Series/blob/main/01-Basics/LED%20Fade%20PWM/wiring.png" width = "400px">

## How It Works
- An Arduino pin can only be fully ON (5 V) or fully OFF (0 V). It cannot output 2.5 V.
- **PWM (Pulse Width Modulation)** fakes in-between levels by switching the pin on and off very fast (about 490 times per second on pin 9). The LED flickers too fast for your eye to see, so you see an average brightness.
- The fraction of time the pin stays ON is the **duty cycle**. `analogWrite(pin, 0)` is always off (0%), `analogWrite(pin, 128)` is on half the time (about 50%), and `analogWrite(pin, 255)` is always on (100%).
- Each pass through `loop()` writes the current `brightness`, then adds `fadeAmount` (5) to it.
- When `brightness` reaches 0 or 255, `fadeAmount = -fadeAmount` flips the direction, so the LED fades up, then down, forever.
- `delay(30)` sets the speed. A smaller delay gives a faster fade.

**Why does `analogWrite` work on pin 9 but not pin 7?** Only some pins have the hardware timer circuit needed to generate PWM. Those are the pins marked with ~.

## Demo
<img src = "https://github.com/SaminJawad/Robotics-Arduino-Series/blob/main/01-Basics/LED%20Fade%20PWM/live.gif" width = "400px">
<b>Wokwi Link :</b> <a href = "https://wokwi.com/projects/484287128782106625">LED Fade PWM</a>
