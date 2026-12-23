# 03 Sensor Data Dashboard

Build a real-time sensor dashboard that displays light levels and visualizes changes over time. A phototransistor connected to A0 measures the surrounding light — the sketch sends the reading to Python through Bridge, and Python forwards it to the Web UI's current-value display and trend chart.

![Result](assets/docs_assets/sensor_date_result.png)

## Software

### Bricks Used

- `web_ui` — Creates the web interface and provides real-time communication between the browser and the Python backend

## Hardware

- Pan Tilt Kit ×1
- Phototransistor ×1
- 5.1kΩ resistor ×1
- Jumper wires
- USB-C cable ×1

## Wiring

Connect the phototransistor with its short leg (collector) to 3.3V and its long leg (emitter) to A0, and the 5.1kΩ resistor between A0 and GND — together they form a voltage divider, and the UNO Q reads the divided voltage on A0.

![Wiring Diagram](assets/docs_assets/wiring_photo.png)

## How to Use the Example

1. Download [`03 Sensor Data Dashboard.zip`](https://github.com/sunfounder/unoq-ai-kit/releases/latest/download/03.Sensor.Data.Dashboard.zip).
2. In App Lab, go to **Apps** → **Create New App** → **Import App** → **Import from Computer** and open the package you downloaded.
3. Click **Run**.
4. Open the Web UI and watch the current light level and trend chart. Cover the phototransistor with your hand, then uncover it — the percentage and chart change in real time. The chart displays approximately the last 30 seconds of readings.

## How it Works

**Flow**

- Sketch (`sketch.ino`) — reads A0 every 200 ms with `analogRead()`, maps the raw 0–1023 value to a 0–100% light level, and calls `Bridge.notify("update_light_level", lightLevel)`
- Python (`main.py`) — receives the value through `Bridge.provide()` and forwards it to the browser with `ui.send_message("light_level", {"value": light_level})`
- Browser — JavaScript updates the current value, level bar, and trend chart

**The non-blocking timer**

The sketch uses `millis()` instead of `delay()` to keep a steady 200 ms sample interval — the board can still respond to Bridge events between readings.

**Direction depends on the sensor**

With the phototransistor's short leg (collector) to 3.3V and long leg (emitter) to A0, brighter light produces a higher ADC reading. If the displayed percentage changes in the opposite direction, check the phototransistor's orientation — or change the mapping to `map(rawValue, 0, 1023, 100, 0)`.
