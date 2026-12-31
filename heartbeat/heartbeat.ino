// Heartbeat sensor
// Board: ESP32S3 Dev Module

// ---------- Pins ----------
// LED bar: 21, 47, 38, 39, 40, 41
// Knob: 1    Buzzer: 42    Radar TX: 14
// Step 1: put the LED bar pins in an array here
//You get each pins value with position and counting starting at 0 for loop
int ledPins[] = { 21, 47, 38, 39, 40, 41 };
int knobPin = 1;  // the pin the knob is wired to which is 1 (never changes)
int buzzerPin = 42;
unsigned long lastBeep = 0;


void setup() {
  Serial.begin(115200);
  Serial.println("Starting");

  // Step 1: make every LED pin an OUTPUT
  for (int i = 0; i < 6; i++) {  // how many times to repeat
    pinMode(ledPins[i], OUTPUT);
  }
  pinMode(buzzerPin, OUTPUT);
  tone(buzzerPin, 1000, 200);
}


void loop() {
  // Step 1: turn on one LED, wait, turn it off, move to the next
  int knobValue;
  knobValue = analogRead(knobPin);  //how far the knob is turned right now, from 0 to 4095 ( new reading each time loop is ran)
  Serial.println(knobValue);
  int barsOn = map(knobValue, 0, 4095, 0, 6);
  int waitTime = map(knobValue, 0, 4095, 1000, 150);
  int pitch = map(knobValue, 0, 4095, 600, 1500);
  for (int i = 0; i <= 5; i++) {
    if (i < barsOn) {
      digitalWrite(ledPins[i], HIGH);
      //turns LED on
    } else {
      digitalWrite(ledPins[i], LOW);
      // turns LED off
    }
  }
  if (millis() - lastBeep >= waitTime) {
    tone(buzzerPin, pitch, 50);
    lastBeep = millis();

    //plays the beep
    // sets lastBeep to current time
  }
  delay(20);
}
