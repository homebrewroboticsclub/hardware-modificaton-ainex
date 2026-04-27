# MIC_KIT - MEMS Microphone System

A mounting and connection system for INMP441 MEMS microphones, enabling high-quality audio input for the Brewie robot. This addon supports both mono and stereo audio input through the I2S interface for various audio processing applications.

## Overview

Professional audio input solution using INMP441 MEMS microphones. Supports mono/stereo configurations via I2S interface for voice recognition, sound localization, and audio analysis.

## Prerequisites

- Brewie humanoid robot with Raspberry Pi
- 3D printer with PETG filament
- Basic soldering skills
- Audio processing software (optional)

## Installation

### Step 1: 3D Printing

Print the `MIC_HOLDER.stl` file using PETG filament:

**Print Settings:**
- Material: PETG
- Layer height: 0.2mm
- Infill: 20%
- Supports: As needed

### Step 2: Hardware Assembly

⚠️ **WARNING: This installation requires careful soldering on the robot's main board. Proceed with caution and ensure proper soldering skills.**

1. **Prepare the Robot**:
   - Power off the robot completely
   - Remove the head assembly to access the main board
   - Locate the GPIO header on the Raspberry Pi

2. **Solder Connection Points**:
   - Carefully solder small wires to the required GPIO pins
   - Use thin, flexible wire to avoid stress on connections
   - Ensure clean, secure solder joints

3. **Install Microphone Mounting**:
   - Attach the printed microphone holder to the robot's head
   - Position microphones for optimal audio capture
   - Secure all connections with proper strain relief

### Step 3: Software Configuration

1. **Enable I2S Audio Interface**:
   ```bash
   sudo nano /boot/config.txt
   ```
   Add the following lines:
   ```
   # Enable I2S audio interface
   dtparam=audio=on
   dtoverlay=i2s-mmap
   ```

2. **Install Audio Drivers**:
   ```bash
   sudo apt update
   sudo apt install alsa-utils
   ```

3. **Configure Audio Input**:
   ```bash
   sudo nano /etc/asound.conf
   ```
   Add I2S configuration for INMP441 microphones.

### Step 4: ROS Integration

The system integrates with the [Brewie MCP Server](https://github.com/homebrewroboticsclub/brewie-mcp-server) for audio processing.

## Hardware Connections

### Single Microphone Configuration

| Raspberry Pi GPIO | INMP441 Pin | Wire Color |
|-------------------|-------------|------------|
| Pin 1 (3.3V) | VDD | Red |
| Pin 6 (GND) | GND | Black |
| Pin 35 (GPIO19) | WS | Green |
| Pin 36 (GPIO18) | SCK | Blue |
| Pin 40 (GPIO21) | ODA | Black |

### Stereo Configuration

For stereo audio, connect two microphones as follows:

**Left Channel:**
- VDD → Pin 1 (3.3V) - Red
- GND → Pin 6 (GND) - Black
- WS → Pin 35 (GPIO19) - Green
- SCK → Pin 36 (GPIO18) - Blue
- ODA → Pin 40 (GPIO21) - Black
- L/R → Pin 12 (GPIO18) - Orange

**Right Channel:**
- VDD → Pin 1 (3.3V) - Red
- GND → Pin 6 (GND) - Black
- WS → Pin 35 (GPIO19) - Green
- SCK → Pin 36 (GPIO18) - Blue
- ODA → Pin 38 (GPIO20) - Green
- L/R → Pin 12 (GPIO18) - Orange

**Shared Connections:**
- OS pins connected between microphones - Red

## Usage

**Test Audio:**
```bash
arecord -D hw:1,0 -f S16_LE -r 44100 -c 2 test.wav
aplay test.wav
```

**ROS Integration:** Works with [Brewie MCP Server](https://github.com/homebrewroboticsclub/brewie-mcp-server) for voice recognition, sound localization, and audio analysis.

## Troubleshooting

- **No audio**: Check wiring, I2S interface, power supply
- **Poor quality**: Verify positioning, connections, I2S config
- **Distance sensor conflicts**: Disable distance sensor in ROS package
- **Soldering issues**: Clean joints, proper wire gauge, strain relief

## Bill of Materials

| Component | Quantity | Notes |
|-----------|----------|-------|
| INMP441 MEMS Microphone | 1-2 | For mono or stereo |
| Jumper Wires | 10 | For connections |
| PETG Filament | 20g | For 3D printing |
| Solder | As needed | For connections |
| Heat Shrink Tubing | As needed | For wire protection |

## Files

- `3Dmodels/MIC_HOLDER.stl` - Microphone mounting bracket
- `PCB/` - Connection diagrams (to be populated)
- `BOM/` - Bill of materials (to be populated)

## Related Projects

- [Brewie MCP Server](https://github.com/homebrewroboticsclub/brewie-mcp-server) - Audio processing server

## Safety Considerations

⚠️ **Critical Safety Notes:**
- **Soldering Required**: This addon requires soldering on the robot's main board
- **Permanent Modification**: Installation involves permanent changes to the robot
- **Skill Requirement**: Basic soldering skills are essential
- **Warranty Void**: This modification may void the robot's warranty
- **Backup Recommended**: Create a backup of the robot's configuration before installation

## Support

For issues or questions regarding this addon, please create an issue in the main repository or refer to the troubleshooting section above.
