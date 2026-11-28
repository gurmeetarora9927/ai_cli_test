// Blink the onboard LED using FreeRTOS task on ESP8266 NodeMCU.
// This version uses a FreeRTOS task to blink the LED, allowing
// other code to run concurrently without blocking.

#include <Arduino_FreeRTOS.h>

constexpr uint8_t LED_PIN = 2;  // GPIO2 (D4) on ESP8266 NodeMCU 1.0
constexpr TickType_t BLINK_INTERVAL_TICKS = 500 / portTICK_PERIOD_MS;

void TaskBlink(void *parameter) {
  pinMode(LED_PIN, OUTPUT);

  for (;;) {
    digitalWrite(LED_PIN, LOW);  // Active-low LED on ESP8266
    vTaskDelay(BLINK_INTERVAL_TICKS);
    digitalWrite(LED_PIN, HIGH);
    vTaskDelay(BLINK_INTERVAL_TICKS);
  }
}

void setup() {
  // Create the blink task - it will handle the LED blinking
  xTaskCreate(
    TaskBlink,            // Task function
    "BlinkTask",          // Task name
    1024,                 // Stack size in bytes
    NULL,                 // Parameter to pass to task
    1,                    // Priority (0=highest, configMAX_PRIORITIES-1=lowest)
    NULL                  // Task handle to create
  );
}

void loop() {
  // The blink task runs independently; this loop can do other work
  // For example: sensor reading, communication, etc.
  vTaskDelay(pdMS_TO_TICKS(1000));
}
