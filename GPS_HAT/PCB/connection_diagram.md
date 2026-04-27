# GPS_HAT Connection Diagram

This document provides detailed connection diagrams for the GPS_HAT addon components.

## Arduino Nano Pinout

```
                    ┌─────────────┐
                    │  Arduino    │
                    │   Nano      │
                    │             │
                    │  ┌─────────┐│
                    │  │  USB    ││
                    │  └─────────┘│
                    └─────────────┘
                           │
                    ┌──────┴──────┐
                    │             │
                   VIN GND 5V 3.3V
                   A0  A1  A2  A3
                   A4  A5  A6  A7
                   A8  A9  A10 A11
                   A12 A13 A14 A15
                   D0  D1  D2  D3
                   D4  D5  D6  D7
                   D8  D9  D10 D11
                   D12 D13 D14 D15
                   D16 D17 D18 D19
                   D20 D21 D22 D23
                    └─────────────┘
```

## GPS Module (m10q-5883) Connections

### Power Supply
- **VCC** → Arduino 5V
- **GND** → Arduino GND

### GPS Communication (Software UART)
- **GPS TX** → Arduino Pin 5 (RX)
- **GPS RX** → Arduino Pin 6 (TX)

### I2C Interface (Magnetic Compass)
- **SDA** → Arduino A4 (SDA)
- **SCL** → Arduino A5 (SCL)

## Complete Wiring Diagram

```
Arduino Nano                    m10q-5883 GPS Module
┌─────────────┐                ┌─────────────────────┐
│             │                │                     │
│  Pin 5 (RX) ├────────────────┤ GPS TX              │
│             │                │                     │
│  Pin 6 (TX) ├────────────────┤ GPS RX              │
│             │                │                     │
│  A4 (SDA)   ├────────────────┤ SDA                │
│             │                │                     │
│  A5 (SCL)   ├────────────────┤ SCL                │
│             │                │                     │
│  5V         ├────────────────┤ VCC                │
│             │                │                     │
│  GND        ├────────────────┤ GND                │
│             │                │                     │
│  USB        │                │                     │
│  (to robot) │                │                     │
└─────────────┘                └─────────────────────┘
```

## Connection Table

| Arduino Pin | Function | GPS Module Pin | Wire Color | Notes |
|-------------|----------|----------------|------------|-------|
| 5 | RX (GPS) | GPS TX | Blue | Software UART |
| 6 | TX (GPS) | GPS RX | Green | Software UART |
| A4 | SDA (I2C) | SDA | Yellow | Magnetic compass |
| A5 | SCL (I2C) | SCL | Orange | Magnetic compass |
| 5V | Power | VCC | Red | 5V supply |
| GND | Ground | GND | Black | Common ground |
| USB | Data | - | - | To robot |

## Power Requirements

- **Arduino Nano**: 5V via USB from robot
- **GPS Module**: 5V from Arduino
- **Total Current**: ~100mA

## Software Configuration

The firmware uses the following pin definitions:
```cpp
#define GPS_RX_PIN 5  // Arduino RX pin
#define GPS_TX_PIN 6  // Arduino TX pin
```

I2C pins are automatically configured by the Arduino Wire library (A4/A5).

## Troubleshooting

### GPS Not Responding
1. Check power connections (5V and GND)
2. Verify Software UART connections (pins 5 and 6)
3. Ensure GPS module is in open area for signal acquisition

### Compass Not Working
1. Check I2C connections (A4/A5)
2. Verify power supply to GPS module
3. Check for I2C address conflicts

### Data Not Transmitting
1. Verify USB connection to robot
2. Check serial communication settings
3. Ensure firmware is properly uploaded
