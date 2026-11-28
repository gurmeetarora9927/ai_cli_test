// Blink the built-in LED on an ESP8266 12E LoLin NodeMCU 1.0.
// The onboard LED is connected to GPIO2 (D4) and is active-low.

const byte LED_PIN = LED_BUILTIN;
const unsigned long BLINK_INTERVAL_MS = 1000;

void setup() {
  pinMode(LED_PIN, OUTPUT);
}

void loop() {
  digitalWrite(LED_PIN, LOW);  // On
  delay(BLINK_INTERVAL_MS);

  digitalWrite(LED_PIN, HIGH); // Off
  delay(BLINK_INTERVAL_MS);
}
