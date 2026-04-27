# BACKPACK - USB Hub Mounting System

A mounting system for attaching a USB hub to the robot's back, providing additional USB ports and breadboard space for Arduino-based projects. This addon solves the limitation of having USB ports only under the robot's arms, which are not always convenient and may be insufficient for complex projects.

## Overview

USB hub mounting system for the robot's back, solving the limitation of having USB ports only under the arms. Enables use of Raspberry Pi 5's USB Type-C port for additional connectivity and provides breadboard space for Arduino projects.

## Prerequisites

- Brewie humanoid robot with Raspberry Pi 5
- USB Type-C hub (compatible with Ugreen CM219 or similar)
- 3D printer with PETG filament
- Basic assembly tools

## Installation

### Step 1: Configure USB Type-C Port

The Raspberry Pi 5's USB Type-C port needs to be configured for host mode:

1. Connect to the Raspberry Pi 5 terminal
2. Open the system configuration file:
   ```bash
   sudo nano /boot/firmware/config.txt
   ```
3. Add the following lines at the end of the file:
   ```
   # Enable USB Host mode for Type-C port
   dtoverlay=dwc2,dr_mode=host
   ```
4. Save the file and reboot the device
5. Verify the port functionality by connecting a USB device

### Step 2: 3D Printing

1. Print the `BACKPACK.stl` file using PETG filament
2. Recommended print settings:
   - Layer height: 0.2mm
   - Infill: 20%
   - Supports: As needed
   - Temperature: 240°C (nozzle), 80°C (bed)

### Step 3: Assembly

1. Attach the printed backpack to the robot's back using the provided mounting points
2. Install the USB hub in the designated slot
3. Connect the USB hub to the Raspberry Pi 5's USB Type-C port
4. Secure all connections and ensure proper cable management

## Usage

Provides additional USB ports, Arduino breadboard space, and organized cable management on the robot's back.

## Integration with Other Addons

This backpack is required for:
- [GUN_KIT](../GUN_KIT/) - Required for Arduino-based firing control system

This backpack can be used with:
- [GPS_HAT](../GPS_HAT/) - Alternative USB connection option for Arduino

## Troubleshooting

- **USB Type-C not working**: Verify config changes, reboot, check hub compatibility
- **Connection issues**: Check cables, power supply, device compatibility

## Bill of Materials

| Component | Quantity | Notes |
|-----------|----------|-------|
| PETG Filament | 50g | For 3D printing |
| USB Hub | 1 | Ugreen CM219 or compatible |
| Mounting Hardware | As needed | Screws and bolts for assembly |

## Files

- `3Dmodels/BACKPACK.stl` - 3D model for printing
- `BOM/` - Bill of materials (to be populated)

## Related Projects

- [Brewie Navigation](https://github.com/homebrewroboticsclub/navigation) - Navigation system that can utilize the backpack

## Support

For issues or questions regarding this addon, please create an issue in the main repository or refer to the troubleshooting section above.
