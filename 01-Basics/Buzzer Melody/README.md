# Buzzer Melody

Plays a short tune on a buzzer by sending it different frequencies.

## Components
- Arduino Uno
- 1x Passive buzzer
- Breadboard
- Jumper Wires (Male to Male)

## Wiring

| Arduino | Connects to |
|---------|-------------|
| Pin 8 | Buzzer positive leg (+, the longer leg/RED) |
| GND | Buzzer negative leg (−)/BLACK |

Use a **passive** buzzer. An active buzzer has a built-in oscillator and can only make one fixed beep, so it can't play different notes.

<img src = "https://github.com/SaminJawad/Robotics-Arduino-Series/blob/main/01-Basics/Buzzer%20Melody/wiring.png" width = "400px">

## How It Works
- A passive buzzer makes sound when its pin is switched on and off quickly. The **frequency** of the switching sets the pitch: 262 Hz is middle C, 440 Hz is the A above it.
- `tone(pin, frequency, duration)` generates that square wave on the pin without blocking, so each note is just a number.
- The melody is stored in an **array of frequencies**, and a second array stores each note's length (4 = quarter note, 2 = half note).
- `WHOLE_NOTE_MS / noteTypes[i]` converts a note type into milliseconds. Changing `WHOLE_NOTE_MS` changes the tempo of the whole tune.
- `delay(duration * 1.3)` leaves a short gap after each note. Without it, repeated notes like C-C blend into one long sound.
- `noTone()` stops the sound before the next note starts.

**Why two arrays?** Pitch and length are separate pieces of information. Keeping them in parallel arrays means you can change the tune or the rhythm independently.

## Demo
<img src = "https://github.com/SaminJawad/Robotics-Arduino-Series/blob/main/01-Basics/Buzzer%20Melody/live.gif" width = "400px">
<b>Wokwi Link :</b> <a href = "https://wokwi.com/projects/484843020068273153">Buzzer Melody</a>
