# ConnectorSense (ConnectorGuard)

An independently developed **EV charging-connector monitoring prototype** exploring sensor-based temperature monitoring and electrical data collection.

## Aim
Investigate how an ESP32 and sensors could help monitor changes in a charging connector. This is a learning prototype, not a validated EV safety or diagnostic product.

## Components and software
- ESP32 microcontroller
- Two DS18B20 temperature sensors on a shared One-Wire bus (GPIO 4 in the saved sketch)
- INA226 module for exploring I2C bus/shunt voltage registers (I2C address `0x44` in this sketch)
- ADS1115 considered/explored for analog sensing in the wider project
- Arduino IDE and Python/Streamlit dashboard

## Repository files
- [`firmware/Prototype_connectorSense.ino`](firmware/Prototype_connectorSense.ino): original ESP32 sketch recovered from project files on Drive.
- [`dashboard/connector_dashboard.py`](dashboard/connector_dashboard.py): Streamlit prototype intended to read ESP32 serial output and display temperature and demo metrics.
- [`dashboard/requirements.txt`](dashboard/requirements.txt): dashboard Python dependencies.

## What was achieved
- Two DS18B20 temperature sensors were tested simultaneously on the same GPIO.
- INA226 was detected over I2C; complete electrical measurements have **not** been validated.
- Firmware reads DS18B20 temperature values and attempts INA226 bus/shunt register reads.
- An experimental Streamlit serial dashboard was written.

## Important distinction: demo versus measurements
The firmware explicitly labels **resistance, resistance ratio, health score and health status as simulated demo values**. Load current is **unverified**. Do not treat the demo as measured connector degradation or as a safety alarm.

The dashboard is experimental and may require changes before it works smoothly end-to-end with the serial output; no complete integration test is claimed.

## Running the sketches
1. Use an ESP32-compatible Arduino board setup.
2. Install the Arduino `OneWire` and `DallasTemperature` libraries.
3. Inspect your actual wiring and sensor power requirements before uploading. The saved sketch uses GPIO 4 for One-Wire, and GPIO 21/22 for I2C.
4. Open `firmware/Prototype_connectorSense.ino` in Arduino IDE, select the correct ESP32 board and serial port, and upload.

For the optional dashboard, install the packages listed in `dashboard/requirements.txt` and run:
```bash
streamlit run dashboard/connector_dashboard.py
```
Select the serial port connected to your ESP32. The app and firmware were saved as prototype work, not a verified finished system.

## Next steps
- Verify current and voltage sensing with a suitable low-voltage test setup
- Align and debug the dashboard's serial data format
- Add reliable logging, alerts, and data visualization
- Evaluate accuracy and safety before attempting real-world applications

**Project status:** Educational prototype / work in progress.

**Author:** [Sanjay Karthigeyan](https://github.com/hueman-logs)

## Archived sensor test
- [ConnectorTEST.ino](sensor-tests/ConnectorTEST/ConnectorTEST.ino): earlier INA226 bus-register experiment. It uses address `0x40`, unlike the later prototype (`0x44`). This historical sketch is not a verified measurement system.
