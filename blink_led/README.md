# Arduino Uno LED Blink

This project blinks the Uno's built-in LED (marked **L**, pin 13) once per second.
No extra components are needed for the built-in LED.

## Optional external LED

Use a 220–1,000 Ω resistor in series:

```text
Uno pin 13 ── resistor ── LED long leg (+)
                          LED short leg (−) ── Uno GND
```

## Upload

1. Open `blink_led.ino` in the Arduino IDE.
2. Select **Tools → Board → Arduino AVR Boards → Arduino Uno**.
3. Select the Uno's port under **Tools → Port**.
4. Click **Upload**. The LED should turn on for one second and off for one second.

Change `BLINK_INTERVAL_MS` in the sketch to adjust the on and off duration.
