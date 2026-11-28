# ESP8266 NodeMCU LED Blink

This project blinks the built-in LED on an **ESP8266 12E LoLin NodeMCU 1.0** once per second.
The onboard LED is on **GPIO2 (D4)** and is active-low, so writing `LOW` turns it on.
No extra components are needed.

## Upload

1. Open `blink_led.ino` in the Arduino IDE.
2. Install the ESP8266 board package if it is not already installed.
3. Select **Tools → Board → ESP8266 Boards → NodeMCU 1.0 (ESP-12E Module)**.
4. Select the NodeMCU's port under **Tools → Port**.
5. Click **Upload**. The onboard LED should turn on for one second and off for one second.

Change `BLINK_INTERVAL_MS` in the sketch to adjust the on and off duration.
