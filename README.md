# ConnectorSense (ConnectorGuard)

An independently developed student prototype exploring health monitoring for EV charging connectors.

## Objective
Explore temperature monitoring and electrical parameter sensing to identify potential connector issues.

## Hardware explored
- ESP32 microcontroller
- DS18B20 digital temperature sensors
- ADS1115 external ADC
- INA226 voltage/current monitoring module

## Prototype progress
- Two DS18B20 sensors successfully read on a shared One-Wire GPIO.
- INA226 detected over I2C at address `0x44`.
- Electrical measurements and complete system integration remain pending.

## Learning outcomes
Sensor interfacing, One-Wire and I2C communication, hardware troubleshooting and embedded programming.

## Future work
Data visualization, alerts and supervised validation.

This is an educational prototype, not a validated EV safety device. No live EV charging tests are claimed.
