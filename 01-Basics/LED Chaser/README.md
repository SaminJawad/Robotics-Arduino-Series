# LED Chaser

Six LEDs light one after another, sweeping back and forth like the scanner on Knight Rider.

## Components
- Arduino Uno
- 6x LEDs (any color)
- 6x 220 Ω resistors
- Breadboard
- Jumper Wires (Male to Male)

## Wiring

| Arduino | Connects to |
|---------|-------------|
| Pin 2 | 220 Ω resistor → LED 1 long leg (anode, +) |
| Pin 3 | 220 Ω resistor → LED 2 long leg (anode, +) |
| Pin 4 | 220 Ω resistor → LED 3 long leg (anode, +) |
| Pin 5 | 220 Ω resistor → LED 4 long leg (anode, +) |
| Pin 6 | 220 Ω resistor → LED 5 long leg (anode, +) |
| Pin 7 | 220 Ω resistor → LED 6 long leg (anode, +) |
| GND | All six LED short legs (cathode, −) |

Place the LEDs in a row on the breadboard in pin order (2 to 7), so the sweep looks right. Connect all the short legs to one GND rail, then run one wire from that rail to the Arduino's GND.

<img src = "https://github.com/SaminJawad/Robotics-Arduino-Series/blob/main/01-Basics/LED%20Chaser/wiring.png" width = "400px">

## How It Works
- The pins are stored in an **array**, `LED_PINS[]`. Instead of writing the same code six times, one `for` loop walks through the list.
- `LED_COUNT` is calculated from the array size, so adding a 7th LED only needs a new pin number in the array.
- `showOnly(index)` turns on the LED at that position and turns every other one off, so exactly one LED is lit at a time.
- The first loop moves the light left to right. The second moves it back, starting at `LED_COUNT - 2` and stopping before 0, because the end LEDs were already lit by the first loop. Without that, they would flash twice in a row at each turn.
- `STEP_DELAY` sets the speed. Lower is faster.

**Why an array?** With six separate pin variables you'd write six `pinMode` lines and a long chain of `digitalWrite` calls. An array reduces both to a loop, and the code stays the same size for 6 LEDs or 60.

## Demo
<img src = "https://github.com/SaminJawad/Robotics-Arduino-Series/blob/main/01-Basics/LED%20Chaser/live.gif" width = "400px">
<b>Wokwi Link :</b> <a href = "https://wokwi.com/projects/484842242978978817">LED Chaser</a>
