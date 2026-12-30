// Heartbeat sensor
// Board: ESP32S3 Dev Module

// ---------- Pins ----------
// LED bar: 21, 47, 38, 39, 40, 41
// Knob: 1    Buzzer: 42    Radar TX: 14
// Step 1: put the LED bar pins in an array here
//You get each pins value with position and counting starting at 0 for loop
int ledPins[] = { 21, 47, 38, 39, 40, 41 };


void setup() {
  Serial.begin(115200);
  Serial.println("Starting");

  // Step 1: make every LED pin an OUTPUT
  for (int i = 0; i < 6; i++) {  // how many times to repeat
    pinMode(ledPins[i], OUTPUT);
  }
}

void loop() {
  // Step 1: turn on one LED, wait, turn it off, move to the next
  for (int i = 0; i <= 5; i++) {
    digitalWrite(ledPins[i], HIGH);
    delay(150);
    digitalWrite(ledPins[i], LOW);
  }
}
