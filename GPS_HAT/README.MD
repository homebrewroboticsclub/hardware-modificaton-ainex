# GPS_HAT - GPS Navigation System

A GPS module mounting system for the robot's head, enabling outdoor navigation capabilities. This addon provides high-precision GPS positioning and magnetic compass functionality for autonomous navigation in outdoor environments.

## Overview

High-precision GPS module (m10q-5883) mounting system for outdoor navigation. Includes GPS, BeiDou satellite support, and magnetic compass with Arduino Nano for data processing. Publishes to ROS topics `/fix` (GNSS) and `/mag` (magnetometer).

## Prerequisites

- Brewie humanoid robot
- 3D printer with TPU and PETG filament
- Arduino IDE
- Basic electronics knowledge

**Optional**: [BACKPACK](../BACKPACK/) addon for alternative USB connection method

## Installation

### Step 1: 3D Printing

Print the following files with specified materials:

**TPU Filament (Flexible):**
- `NAVI_HAT.stl` - Main hat structure (flexible for weather resistance)

**PETG Filament (Rigid):**
- `CREP_P.stl` - Mounting plate (rigid for secure attachment)

**Print Settings:**
- Nozzle: 0.4mm
- Layer height: 0.2mm
- Infill: 5% for HAT, 20% for CREP.
- Perimeters: 2

### Step 2: Hardware Assembly

1. **Mount the GPS Module**:
   - Connect the m10q-5883 GPS module to the Arduino Nano
   - Use Software UART on pins 5 (RX) and 6 (TX)
   - Connect power from USB

2. **Connect the Compass**:
   - Wire the magnetic compass via I2C interface
   - Position away from robot's body to minimize interference

3. **Install the Hat**:
   - Attach the mounting plate to the robot's head using existing screws
   - Secure the hat structure to the mounting plate
   - Ensure all connections are properly routed

### Step 3: Firmware Upload

1. Open `FW/navi_hat.ino` in Arduino IDE
2. Install required libraries:
   - TinyGPS++
   - QMC5883LCompass
3. Upload the firmware to the Arduino Nano
4. Connect the Arduino to the robot via USB

### Step 4: ROS Integration

The system creates two ROS topics:
- `/fix` - GPS position data (latitude, longitude, altitude)
- `/mag` - Magnetometer data (X, Y, Z, azimuth)

### Alternative Connection Method

If you have the [BACKPACK](../BACKPACK/) addon installed, you can connect the Arduino via USB through the backpack's USB hub instead of directly to the robot's USB ports. This provides better cable management and easier access.

## Hardware Connections

**Arduino Nano to GPS Module:**
- GPS RX (Pin 5) ← GPS TX
- GPS TX (Pin 6) → GPS RX  
- I2C SDA (A4) ← SDA
- I2C SCL (A5) ← SCL
- Power via USB

## Usage

**ROS Topics:**
- `/fix`: `GPS,latitude,longitude,altitude`
- `/mag`: `MAG,x,y,z,azimuth`

Integrates with [Brewie Navigation](https://github.com/homebrewroboticsclub/navigation) for autonomous outdoor navigation.

## Troubleshooting

- **No GPS signal**: Ensure clear sky view, check power and UART connections
- **Inaccurate compass**: Position away from metal, check I2C connections
- **No ROS data**: Verify USB connection and firmware upload

## Bill of Materials

| Component | Quantity | Notes |
|-----------|----------|-------|
| Arduino Nano | 1 | Microcontroller |
| m10q-5883 GPS Module | 1 | GPS and compass module |
| Jumper Wires | 10 | For connections |
| USB Cable | 1 | For Arduino connection |
| TPU Filament | 30g | For hat structure (flexible) |
| PETG Filament | 10g | For mounting plate (rigid) |

## Files

- `3Dmodels/` - 3D models for printing
  - `NAVI_HAT.stl` - Main hat structure (TPU filament)
  - `CREP_P.stl` - Mounting plate (PETG filament)
  - `AINEX_NAVI_HAT v6.f3d` - Fusion 360 source file
  - `AINEX_NAVI_HAT v6.step` - STEP file for other CAD software
- `FW/navi_hat.ino` - Arduino firmware
- `PCB/connection_diagram.md` - Connection diagrams
- `BOM/bill_of_materials.md` - Bill of materials

## Related Projects

- [Brewie Navigation](https://github.com/homebrewroboticsclub/navigation) - Main navigation system
- [BACKPACK](../BACKPACK/) - Optional alternative USB connection method

## Support

For issues or questions regarding this addon, please create an issue in the main repository or refer to the troubleshooting section above.
