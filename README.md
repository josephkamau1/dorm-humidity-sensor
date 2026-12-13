# Dorm Humidity Sensor
ESP32 + BME280 sensor that logs bathroom humidity over WiFi to ThingSpeak.

## Parts
ESP32 dev board, BME280 module, breadboard, jumper wires, micro-USB cable

## Wiring
| BME280 | ESP32 |
|--------|-------|
| VCC | 3V3 |
| GND | GND |
| SDA | D21 |
| SCL | D22 |

## Results
![Humidity by condition](images/humidity_chart.png)
Baseline climbed from 78% to 89% in 15 minutes; window-open and fan sessions stayed within 6 points of their starting level.

## Limitations
5 sessions, 1 baseline run, different days and starting humidity. Treat this as a first look, not a conclusion.
