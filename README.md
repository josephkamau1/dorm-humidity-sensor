# Dorm Humidity Sensor
ESP32 + BME280 sensor that logs bathroom humidity over WiFi to ThingSpeak.
![Sensor setup](picture%20of%20sensor.png)

## Why I built this
My dorm bathroom was always humid and unpleasant to walk into. I wanted to find out whether opening the window or running a fan did a better job of clearing the moisture, so I built a sensor to measure it.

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
![Humidity by condition](results%20graph.png)
Humidity stayed lowest in the window sessions, averaging about 62%, compared with about 73% with the fan and about 83% with no ventilation. With no ventilation, humidity climbed from 78% to 89% in 15 minutes.

## Limitations
5 sessions, 1 baseline run, different days and starting humidity. Treat this as a first look, not a conclusion.
