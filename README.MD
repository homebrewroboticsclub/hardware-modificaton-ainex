# Brewie Hardware Addons

This repository contains hardware modifications and addons for the Brewie humanoid robot (based on Ainex from Hiwonder). These addons extend the robot's capabilities for various applications including navigation, audio processing, and interactive gameplay.

## Repository Structure

Each addon is organized in its own directory with the following structure:

```
AddonName/
├── README.md          # Detailed documentation for the addon
├── 3Dmodels/          # 3D models for manufacturing (if applicable)
├── PCB/               # Connection diagrams and schematics (if applicable)
├── BOM/               # Bill of materials and components list (if applicable)
└── FW/                # Firmware for hardware components (if applicable)
```

## Available Addons

### [BACKPACK](./BACKPACK/)
USB hub mounting system for the robot's back, providing additional USB ports and breadboard space for Arduino-based projects. Essential for connecting multiple peripherals since the robot only has USB ports under the arms.

### [GPS_HAT](./GPS_HAT/)
GPS module mounting system for the robot's head, enabling outdoor navigation capabilities. Includes high-precision m10q-5883 GPS module with magnetic compass integration.

### [GUN_KIT](./GUN_KIT/)
Paintball gun mounting system for interactive gameplay. Includes firing control system, laser targeting, hit detection sensors, and status indicators. Requires the BACKPACK addon for Arduino integration.

### [MIC_KIT](./MIC_KIT/)
MEMS microphone (INMP441) mounting and connection system for audio processing applications. Supports stereo audio input through I2S interface.

## Related Projects

- [Brewie Navigation](https://github.com/homebrewroboticsclub/navigation) - Navigation system for Brewie robot
- [Brewie MCP Server](https://github.com/homebrewroboticsclub/brewie-mcp-server) - Audio processing server for Brewie robot

## Prerequisites

- Brewie humanoid robot (based on Ainex from Hiwonder)
- 3D printer (for manufacturing custom parts)
- Basic electronics knowledge for assembly
- Arduino IDE (for firmware programming)

## Installation

1. Clone this repository
2. Choose the addon(s) you want to install
3. Follow the specific installation instructions in each addon's README.md
4. Print the required 3D models using the specified materials
5. Assemble the components according to the provided schematics
6. Upload firmware to Arduino modules if required

## Materials

Most addons require:
- PETG or TPU filament for 3D printing
- Arduino Nano or similar microcontroller
- Various electronic components (see individual BOM files)
- Standard electronics tools (soldering iron, wire strippers, etc.)

## Contribution

We welcome contributions to improve existing addons or add new ones! Please follow these guidelines:

### Adding New Addons

1. **Create a new directory** with your addon name (use UPPERCASE with underscores)
2. **Follow the standard structure**:
   - `README.md` - Comprehensive documentation
   - `3Dmodels/` - 3D models for manufacturing
   - `PCB/` - Connection diagrams and schematics
   - `BOM/` - Bill of materials
   - `FW/` - Firmware code

3. **Documentation requirements**:
   - Clear description of the addon's purpose
   - Prerequisites and dependencies
   - Step-by-step installation instructions
   - Usage examples and integration with ROS
   - Troubleshooting section
   - Links to related projects

4. **Code standards**:
   - Use English for all code comments and documentation
   - Follow Arduino coding conventions
   - Include proper error handling
   - Document all configuration parameters

5. **3D models**:
   - Provide both STL and source files (Fusion 360, SolidWorks, etc.)
   - Include assembly instructions
   - Specify print settings and materials

6. **Testing**:
   - Test all functionality before submitting
   - Verify compatibility with existing addons
   - Document any known issues or limitations

### Modifying Existing Addons

1. **Create an issue** first to discuss proposed changes
2. **Fork the repository** and create a feature branch
3. **Update documentation** to reflect any changes
4. **Test thoroughly** with existing hardware
5. **Submit a pull request** with detailed description of changes

### Pull Request Guidelines

- Use clear, descriptive commit messages
- Include screenshots or videos for visual changes
- Update relevant documentation
- Ensure all tests pass
- Follow the existing code style

## License

This project is licensed under the MIT License - see the [LICENSE](LICENSE) file for details.

## Support

For questions, issues, or contributions:
- Create an issue in this repository
- Join our community discussions
- Check the individual addon documentation for specific help

## Disclaimer

These addons are community-developed modifications. Use at your own risk and ensure proper safety measures when working with electronic components and 3D printing.
