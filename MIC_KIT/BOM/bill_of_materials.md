# MIC_KIT - Bill of Materials

## 3D Printing Materials

| Component | Material | Quantity | Notes |
|-----------|----------|----------|-------|
| Microphone Holder | PETG Filament | 20g | 0.2mm layer height, 20% infill |

## Electronics

| Component | Quantity | Part Number | Notes |
|-----------|----------|-------------|-------|
| INMP441 MEMS Microphone | 1-2 | INMP441 | For mono or stereo configuration |
| Jumper Wires | 10 | - | Male-to-male, 20cm |
| Solder | 1 | 60/40 Tin-Lead | For connections |
| Heat Shrink Tubing | 1 | 2mm diameter | For wire protection |

## Tools Required

| Tool | Purpose |
|------|---------|
| 3D Printer | For printing PETG parts |
| Soldering Iron | For connections (required) |
| Wire Strippers | For wire preparation |
| Multimeter | For testing connections |
| Heat Gun | For heat shrink tubing |

## Software

| Component | Version | Notes |
|-----------|---------|-------|
| Raspberry Pi OS | Latest | Robot operating system |
| ALSA Utils | Latest | Audio utilities |
| Python | 3.x | For audio processing |

## Total Estimated Cost

- **PETG Filament**: ~$1-2
- **INMP441 Microphone**: ~$2-3 each
- **Wires and Solder**: ~$3-4
- **Total (Mono)**: ~$6-9
- **Total (Stereo)**: ~$8-12

## Notes

- INMP441 microphones provide excellent audio quality
- Soldering skills are required for installation
- PETG is recommended for its durability
- Ensure proper grounding to avoid noise
- Consider using shielded cables for better audio quality

## Safety Considerations

⚠️ **Important Safety Notes:**
- **Soldering Required**: This installation requires soldering on the robot's main board
- **Permanent Modification**: Installation involves permanent changes to the robot
- **Skill Requirement**: Basic soldering skills are essential
- **Warranty Void**: This modification may void the robot's warranty
- **Backup Recommended**: Create a backup of the robot's configuration before installation
