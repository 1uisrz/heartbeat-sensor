# Heartbeat sensor

A motion tracker inspired by the Call of Duty heartbeat sensor. An ESP32-S3 reads a 24 GHz radar, lights an LED bar, beeps faster as someone gets closer, and shows their position on a phone.

It tracks movement. It does not measure heartbeats.

## Status

- [ ] LED bar
- [ ] Knob
- [ ] Buzzer
- [ ] Beeps follow a level from 0 to 1
- [ ] Radar
- [ ] Phone screen

## Parts

- Freenove ESP32-S3 Basic Starter Kit
- HLK-LD2450 radar module with 4-pin cable

## Pins

| Part | GPIO |
|---|---|
| LED bar | 21, 47, 38, 39, 40, 41 |
| Knob, middle leg | 1 |
| Buzzer, through S8050 transistor | 42 |
| Radar TX | 14 |

![Wiring](docs/wiring.png)

## Run it

1. Install Arduino IDE and the esp32 boards package by Espressif Systems.
2. Open `heartbeat/heartbeat.ino`.
3. Copy `heartbeat/secrets.example.h` to `heartbeat/secrets.h` and add your WiFi details (needed for the phone screen only).
4. Pick the board "ESP32S3 Dev Module" and upload.

## Credits

Inspired from a reel by 709lab on Instagram that uses a dedicated screen. 