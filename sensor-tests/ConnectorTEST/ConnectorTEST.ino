#include <Wire.h>

#define I2C_SDA 21
#define I2C_SCL 22
#define INA226_ADDRESS 0x40

void setup() {
  Serial.begin(115200);
  delay(1000);
  
  // Start I2C
  Wire.begin(I2C_SDA, I2C_SCL);
  Wire.setTimeOut(50);
  
  Serial.println("\n--- INA226 Voltage Test ---");
}

void loop() {
  // Point to the Bus Voltage Register (0x02)
  Wire.beginTransmission(INA226_ADDRESS);
  Wire.write(0x02); 
  byte error = Wire.endTransmission();
  
  if (error == 0) {
    // Request 2 bytes of data from the register
    Wire.requestFrom(INA226_ADDRESS, 2);
    
    if (Wire.available() >= 2) {
      // Combine the two bytes into a 16-bit integer
      int16_t rawVoltage = (Wire.read() << 8) | Wire.read();
      
      // INA226 Bus Voltage LSB is 1.25mV
      float voltage = (rawVoltage * 1.25) / 1000.0; 
      
      Serial.print("Bus Voltage: ");
      Serial.print(voltage, 3);
      Serial.println(" V");
    }
  } else {
    Serial.println("ERROR: Sensor disconnected! Check the loose pins.");
  }
  
  delay(1000); // Read every 1 second
}