// Blink an LED on Arduino Uno.
// Use the built-in LED (connected to pin 13), or connect an external LED
// with a 220-1,000 ohm resistor in series between pin 13 and GND.

const byte LED_PIN = LED_BUILTIN;
const unsigned long BLINK_INTERVAL_MS = 1000;

void setup() {
  pinMode(LED_PIN, OUTPUT);
}

void loop() {
  digitalWrite(LED_PIN, HIGH);
  delay(BLINK_INTERVAL_MS);

  digitalWrite(LED_PIN, LOW);
  delay(BLINK_INTERVAL_MS);
}
