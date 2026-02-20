# GUN_KIT - Paintball Gun System

A complete paintball gun mounting and control system for the robot's head, enabling interactive gameplay with soft orbeez balls. This addon includes firing control, laser targeting, hit detection sensors, and status indicators for paintball gameplay between robots.

## Overview

Complete paintball gun system with firing control, laser targeting, hit detection sensors, and status indicators. Transforms the robot into an interactive paintball combatant using pistol-type toy guns.

## Prerequisites

- Brewie humanoid robot
- [BACKPACK](../BACKPACK/) addon (required for Arduino mounting)
- 3D printer with PETG filament
- Arduino IDE
- Toy paintball gun (pistol type, e.g., [example](https://www.ozon.ru/product/igrushechnoe-oruzhie-2270966132/))
- Basic electronics knowledge

## Installation

### Step 1: 3D Printing

Print all STL files from the `3Dmodels/STLs/` directory using PETG filament:

**Head Components:**
- `GUN_BASE.stl` - Main gun mounting base
- `GUN_CUP.stl` - Gun holder
- `LASER_CUP.stl` - Laser mounting
- `AMMO_STOR.stl` - Ammunition storage
- `BAT_CUP.stl` - Battery holder
- `CALIB_SENS_CUP.stl` - Calibration sensor holder
- `SHEMLET_CORE.stl` - Core component

**Body Components:**
- `BACKPACK.stl` - Backpack integration
- `BACKPACK_CUP.stl` - Backpack cup
- `BACKPACK_SHEALD.stl` - Backpack shield
- `MIC_HOLDER.stl` - Microphone holder
- `MIC_HOLDER_STEREO.stl` - Stereo microphone holder

**Print Settings:**
- Material: PETG
- Layer height: 0.2mm
- Infill: 20%
- Supports: As needed

### Step 2: Hardware Assembly

1. **Install Gun Mounting System**:
   - Attach the gun base to the robot's head
   - Install the gun cup and secure the paintball gun
   - Mount the laser pointer in the designated cup

2. **Install Hit Detection Sensors**:
   - Mount piezo sensors on the robot's body for hit detection
   - Connect sensors to the Arduino via the provided wiring

3. **Install Control Electronics**:
   - Mount the Arduino in the backpack
   - Connect all sensors and control components
   - Install status LED indicators

### Step 3: Firmware Upload

1. Open `FW/FIRE_CONTROL.ino` in Arduino IDE
2. Install required libraries:
   - HX711 (for load cell sensors)
3. Upload the firmware to the Arduino Nano
4. Connect the Arduino to the robot via USB

### Step 4: ROS Integration

The system provides the following ROS interface:
- **FIRE** command: Start firing
- **STOP** command: Stop firing
- **HIT** message: Hit detection notification

## Hardware Connections

### Arduino Nano Pinout
- **Pin 10**: Relay control for firing mechanism
- **Pin 7**: Hit indicator LED (red)
- **Pin 8**: Hit countdown LED (yellow)
- **Pin 9**: System status LED (green)
- **Pin 11**: Load cell SCK
- **Pin 12**: Load cell DOUT
- **A4**: Main microphone input
- **A3**: Filtered microphone input

### Control System
- **Relay**: Controls the paintball gun firing mechanism
- **Piezo Sensors**: Detect hits on the robot's body
- **Microphones**: Distinguish between own shots and hits
- **Load Cell**: Additional hit detection method

## Usage

**ROS Commands:**
- `FIRE` - Start firing
- `STOP` - Stop firing
- `HIT` - Hit detection notification

**Game Modes:** Team combat, target practice, survival mode
**Safety:** Hit countdown, shot detection, status indicators

## Troubleshooting

- **Gun not firing**: Check relay connections, power supply, firing commands
- **Hit detection issues**: Verify piezo sensors, microphone levels, thresholds
- **LED problems**: Check connections, power supply, individual circuits

## Bill of Materials

| Component | Quantity | Notes |
|-----------|----------|-------|
| Arduino Nano | 1 | Main controller |
| Relay Module | 1 | For Arduino (5V) |
| Laser Module | 1 | Targeting laser |
| LED (5V) | 3 | Status indicators |
| Piezo Sensors | 2 | Hit detection (1cm diameter) |
| Breadboard | 1 | Prototyping |
| 3-pin Connectors | 2 | Sensor connections |
| 5-pin Connector | 1 | Main connection |
| Jumper Wires | 20 | For connections |
| USB Cable | 1 | For Arduino |
| PETG Filament | 100g | For 3D printing |

## Files

- `3Dmodels/` - 3D models for printing
  - `PAINTBALL_KIT.3mf` - Complete kit in 3MF format
  - `STLs/` - Individual STL files for all components
- `FW/FIRE_CONTROL.ino` - Arduino firmware
- `PCB/` - Circuit diagrams and PCB layouts
  - `GUN_CONTROL/` - KiCad project files
  - `PCB.pdf` - Circuit diagram
- `BOM/` - Bill of materials (to be populated)

## Related Projects

- [BACKPACK](../BACKPACK/) - Required for Arduino mounting
- [Brewie Navigation](https://github.com/homebrewroboticsclub/navigation) - For autonomous gameplay

## Safety Considerations

⚠️ **Important Safety Notes:**
- Use only soft orbeez balls designed for toy guns
- Ensure proper eye protection during gameplay
- Test all systems before active gameplay
- Monitor battery levels to prevent system failures
- Keep the system away from water and moisture

## Support

For issues or questions regarding this addon, please create an issue in the main repository or refer to the troubleshooting section above.
