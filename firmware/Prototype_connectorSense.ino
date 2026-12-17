#include <Wire.h>
#include <OneWire.h>
#include <DallasTemperature.h>

// -------- PIN CONFIGURATION --------
#define ONE_WIRE_BUS 4
#define SDA_PIN 21
#define SCL_PIN 22
#define INA226_ADDR 0x44

// NOTE: Original sketch sourced from Google Drive. For the complete original version, refer to project files.
