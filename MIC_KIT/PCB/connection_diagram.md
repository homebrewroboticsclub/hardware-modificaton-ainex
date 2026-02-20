# MIC_KIT Connection Diagram

This document provides detailed connection diagrams for the MIC_KIT addon with INMP441 MEMS microphones.

## Raspberry Pi GPIO Pinout

```
                    ┌─────────────┐
                    │ Raspberry   │
                    │    Pi 5     │
                    │             │
                    │  ┌─────────┐│
                    │  │  USB-C  ││
                    │  └─────────┘│
                    └─────────────┘
                           │
                    ┌──────┴──────┐
                    │             │
                    │ 1  2  3  4  │
                    │ 5  6  7  8  │
                    │ 9  10 11 12 │
                    │ 13 14 15 16 │
                    │ 17 18 19 20 │
                    │ 21 22 23 24 │
                    │ 25 26 27 28 │
                    │ 29 30 31 32 │
                    │ 33 34 35 36 │
                    │ 37 38 39 40 │
                    └─────────────┘
```

## INMP441 Microphone Pinout

```
                    ┌─────────────┐
                    │   INMP441   │
                    │             │
                    │  ┌─────────┐│
                    │  │  MEMS   ││
                    │  │  MIC    ││
                    │  └─────────┘│
                    └─────────────┘
                           │
                    ┌──────┴──────┐
                    │             │
                    │ GND VDD ODA │
                    │ OS  L/R WS  │
                    │ SCK         │
                    └─────────────┘
```

## Single Microphone Configuration

```
Raspberry Pi 5                INMP441 Microphone
┌─────────────┐                ┌─────────────────┐
│             │                │                 │
│ Pin 1 (3.3V)├────────────────┤ VDD            │
│             │                │                 │
│ Pin 6 (GND) ├────────────────┤ GND            │
│             │                │                 │
│ Pin 35 (WS) ├────────────────┤ WS             │
│             │                │                 │
│ Pin 36 (SCK)├────────────────┤ SCK            │
│             │                │                 │
│ Pin 40 (ODA)├────────────────┤ ODA            │
│             │                │                 │
│ Pin 12 (L/R)├────────────────┤ L/R            │
│             │                │                 │
│             │                │ OS (floating)   │
└─────────────┘                └─────────────────┘
```

## Stereo Configuration (Two Microphones)

```
Raspberry Pi 5                Left Channel      Right Channel
┌─────────────┐                ┌─────────────┐   ┌─────────────┐
│             │                │             │   │             │
│ Pin 1 (3.3V)├────────────────┤ VDD         │   │ VDD         │
│             │                │             │   │             │
│ Pin 6 (GND) ├────────────────┤ GND         │   │ GND         │
│             │                │             │   │             │
│ Pin 35 (WS) ├────────────────┤ WS          │   │ WS          │
│             │                │             │   │             │
│ Pin 36 (SCK)├────────────────┤ SCK         │   │ SCK         │
│             │                │             │   │             │
│ Pin 40 (ODA)├────────────────┤ ODA         │   │             │
│             │                │             │   │             │
│ Pin 38 (ODA)├────────────────┤             │   │ ODA         │
│             │                │             │   │             │
│ Pin 12 (L/R)├────────────────┤ L/R         │   │ L/R         │
│             │                │             │   │             │
│             │                │ OS ──────────────┤ OS          │
└─────────────┘                └─────────────┘   └─────────────┘
```

## Connection Tables

### Single Microphone

| Raspberry Pi Pin | Function | INMP441 Pin | Wire Color | Notes |
|------------------|----------|-------------|------------|-------|
| 1 | 3.3V Power | VDD | Red | Power supply |
| 6 | Ground | GND | Black | Common ground |
| 35 (GPIO19) | Word Select | WS | Green | I2S frame sync |
| 36 (GPIO18) | Serial Clock | SCK | Blue | I2S clock |
| 40 (GPIO21) | Data Output | ODA | Black | I2S data |
| 12 (GPIO18) | L/R Select | L/R | Orange | Channel select |

### Stereo Configuration

| Raspberry Pi Pin | Function | Left Channel | Right Channel | Wire Color |
|------------------|----------|--------------|---------------|------------|
| 1 | 3.3V Power | VDD | VDD | Red |
| 6 | Ground | GND | GND | Black |
| 35 (GPIO19) | Word Select | WS | WS | Green |
| 36 (GPIO18) | Serial Clock | SCK | SCK | Blue |
| 40 (GPIO21) | Left Data | ODA | - | Black |
| 38 (GPIO20) | Right Data | - | ODA | Green |
| 12 (GPIO18) | L/R Select | L/R | L/R | Orange |
| - | OS Connection | OS | OS | Red |

## I2S Signal Description

- **WS (Word Select)**: Frame synchronization signal
- **SCK (Serial Clock)**: Bit clock for data transmission
- **ODA (Data Output)**: Serial audio data output
- **L/R (Left/Right)**: Channel selection (High = Right, Low = Left)
- **OS (Output Select)**: Master/slave selection (connected between mics in stereo)

## Power Requirements

- **Voltage**: 3.3V (from Raspberry Pi)
- **Current**: ~1mA per microphone
- **Total for Stereo**: ~2mA

## Software Configuration

### Enable I2S Interface
```bash
sudo nano /boot/config.txt
```
Add:
```
dtparam=audio=on
dtoverlay=i2s-mmap
```

### Test Audio Input
```bash
# Single microphone
arecord -D hw:1,0 -f S16_LE -r 44100 -c 1 test.wav

# Stereo microphones
arecord -D hw:1,0 -f S16_LE -r 44100 -c 2 test.wav
```

## Troubleshooting

### No Audio Input
1. Check power connections (3.3V and GND)
2. Verify I2S connections (WS, SCK, ODA)
3. Ensure I2S interface is enabled
4. Test with `arecord` command

### Poor Audio Quality
1. Check for loose connections
2. Verify proper grounding
3. Test with different sample rates
4. Check microphone positioning

### Stereo Issues
1. Verify L/R pin connections
2. Check OS pin connection between microphones
3. Ensure proper channel selection
4. Test individual microphones

### Distance Sensor Conflicts
⚠️ **Warning**: May conflict with robot's distance sensor. If issues occur:
1. Disable distance sensor in ROS package
2. Use different GPIO pins if available
3. Check for signal interference

## Safety Notes

⚠️ **Critical Safety Considerations:**
- **Soldering Required**: This installation requires soldering on the robot's main board
- **Permanent Modification**: Installation involves permanent changes to the robot
- **Skill Requirement**: Basic soldering skills are essential
- **Warranty Void**: This modification may void the robot's warranty
- **Backup Recommended**: Create a backup of the robot's configuration before installation
