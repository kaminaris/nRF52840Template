#include <Arduino.h>

void setup() {
	// Arduino api
	Serial.begin(115200);
	Serial.println("Hello world!");
	// Direct register access to set pin 6 as output
	NRF_GPIO->DIRSET = (1 << 6);
	// or with arduino api
	// pinMode(6, OUTPUT);
}

void loop() {
	Serial.println("Looping...");
	// blink pin 6
	digitalWrite(6, HIGH);
	// or without arduino with direct register access
	// NRF_GPIO->OUTSET = (1 << 6);


	// delay via arduino goes thru freertos vTaskDelay
	delay(1000);
	// alternatively use native freertos
	// vTaskDelay(1000 / portTICK_PERIOD_MS);
}