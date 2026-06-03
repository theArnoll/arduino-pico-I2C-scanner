#include <Wire.h>

const uint16_t scanInterval= 5000;

void setup() {
    Serial.begin(115200);
    while (!Serial); // Wait for serial monitor to connect

    Serial.println("\nInitiallizing I2C scanner...");

    // Setup SDA and SCL pin
    Wire.setSDA(0); 
    Wire.setSCL(1);
    
    Wire.begin();
    Serial.println("### Start scanning ###");
}

void loop() {
    byte error, address;
    int nDevices = 0;

    Serial.println("Scanning...");

    for (address = 1; address < 127; address++ ) {
        Wire.beginTransmission(address);
        error = Wire.endTransmission();

        if (error == 0) {
            Serial.print("At address 0x");
            if (address < 16) {
                Serial.print("0");
            }
            Serial.print(address, HEX);
            Serial.println(" I2C device found!");
            nDevices++;
        } else if (error == 4) {
            Serial.print("At address 0x");
            if (address < 16) {
                Serial.print("0");
            }
            Serial.print(address, HEX);
            Serial.println(" unknown error found");
        }
    }

    if (nDevices == 0) {
        Serial.println("Unable to find any I2C devices\n");
    } else {
        Serial.println("Finished scanning\n");
    }

    delay(scanInterval);
}