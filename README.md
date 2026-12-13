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





# Dorm Humidity Sensor
ESP32 and BME280 humidity monitor that logs dorm bathroom readings over WiFi to ThingSpeak. I used it to compare how well an open window and fan clear or limit humidity.
![Sensor setup](picture%20of%20sensor.png)

## Purpose
My dorm bathroom was always humid and unpleasant to walk into. I wanted to find out whether opening the window or running the fan did a better job of clearing the moisture, so I built a sensor to measure it.

## Summary of results
Humidity was lowest in the window sessions (about 62% on average), then the fan sessions (about 73%), then the baseline with no ventilation (about 83%). In the baseline session, humidity rose from 78% to 89% in 15 minutes. The window looks like the better option, but the sessions did not start at the same humidity and there were only five, so this is a first look and not a conclusion.
![Humidity by condition](results%20graph.png)

## Hardware
| Part | Details |
|------|---------|
| Microcontroller | ESP32 dev board (ESP32-D0WD-V3, micro-USB) |
| Sensor | BME280 module, SHILLEHTEK GY-BME280-3.3 (pre-soldered headers, 3.3V) |
| Other | Solderless breadboard, ELEGOO Dupont jumper wires, micro-USB data cable |

## Wiring
| BME280 | ESP32 |
|--------|-------|
| VCC | 3V3 |
| GND | GND |
| SDA | D21 |
| SCL | D22 |

## Software
1. Arduino IDE 2

## How I checked the sensor
- **Temperature:** I compared the sensor's reading to a thermometer. The sensor read 1-2 degrees higher than the thermometer.
- **Humidity:** I breathed on the sensor and the reading jumped, which shows it responds to moisture. I did not compare it against a reference humidity meter, so I cannot confirm its absolute accuracy. The BME280 datasheet lists about plus or minus 3% relative humidity.

## How the tests were run
- Each session is one shower of about 15 minutes, logged at one reading per minute, for 15 to 17 readings.
- Conditions: **Baseline** = [window closed, fan off]. **Window** = window open. **Fan** = woozoo fan on.
- The sensor stayed in the same spot and the bathroom has no door.
- Logging started when the water of the shower was turned on.
- Sessions were on different days and at different times and other students also use this bathroom.

## Data
| Session | Condition | Date (Eastern) | Readings | Start RH | End RH | Peak RH | Average RH |
|---------|-----------|----------------|----------|----------|--------|---------|------------|
| Baseline | None | Dec 5 | 15 | 78.3 | 89.4 | 89.4 | 83.3 |
| Window 1 | Window open | Dec 3 | 16 | 53.5 | 57.4 | 58.7 | 56.2 |
| Window 2 | Window open | Dec 2 | 16 | 65.2 | 65.6 | 71.2 | 67.7 |
| Fan 1 | Fan on | Dec 4 | 16 | 81.1 | 78.6 | 83.3 | 78.4 |
| Fan 2 | Fan on | Dec 1 | 17 | 72.0 | 65.9 | 75.5 | 67.3 |

RH is relative humidity in percent. Each CSV file is one session. The first column is the timestamp in UTC, then the entry number, then temperature in degrees C (field1), then relative humidity in percent (field2). The chart uses the first 15 readings of each session and averages the two window runs and the two fan runs.

## Results
Humidity in the baseline session kept climbing and reached 89% by minute 15. In the window and fan sessions it changed by 6 points or less from where it started. The window sessions had the lowest humidity overall, but they also started lower, so part of that gap comes from the starting level and not from the window.

## Limitations
- Five sessions, with one baseline run and two for each of the other conditions.
- Starting humidity differed a lot between sessions (about 54% to 81%), likely from other people's showers beforehand.
- Sessions were on different days and times. Outdoor weather was not recorded.
- Each session stops at about 15 minutes, so I did not measure how long humidity takes to drop afterward.
- Humidity accuracy was not checked against a reference meter.

## What I would do next
Run at least three showers per condition at a similar starting humidity, log for 30 minutes after each shower to measure recovery time, and check the sensor against a reference humidity meter.
