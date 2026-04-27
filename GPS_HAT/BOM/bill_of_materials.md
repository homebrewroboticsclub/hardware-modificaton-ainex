# GPS_HAT - Bill of Materials

## 3D Printing Materials

| Component | Material | Quantity | Notes |
|-----------|----------|----------|-------|
| Hat Structure | TPU Filament | 30g | 0.4mm nozzle, 0.2mm layer height, 5% infill |
| Mounting Plate | PETG Filament | 10g | 0.4mm nozzle, 0.2mm layer height, 20% infill |

## Electronics

| Component | Quantity | Part Number | Notes |
|-----------|----------|-------------|-------|
| Arduino Nano | 1 | A000005 | Or compatible clone |
| m10q-5883 GPS Module | 1 | m10q-5883 | GPS with magnetic compass |
| Jumper Wires | 10 | - | Male-to-male, 20cm |
| USB Cable | 1 | USB-A to Mini-USB | For Arduino connection |

## Software

| Component | Version | Notes |
|-----------|---------|-------|
| Arduino IDE | Latest | For firmware upload |
| TinyGPS++ Library | Latest | GPS parsing library |
| QMC5883LCompass Library | Latest | Magnetic compass library |

## Tools Required

| Tool | Purpose |
|------|---------|
| 3D Printer | For printing TPU and PETG parts |
| Soldering Iron | For connections (optional) |
| Wire Strippers | For wire preparation |
| Multimeter | For testing connections |

## Total Estimated Cost

- **TPU Filament**: ~$2-3
- **PETG Filament**: ~$1
- **Arduino Nano**: ~$4-6
- **GPS Module**: ~$12-18
- **Wires and Cable**: ~$2-3
- **Total**: ~$21-31

## Notes

- **TPU** is recommended for the hat structure due to its flexibility and weather resistance
- **PETG** is used for the mounting plate for its rigidity and secure attachment properties
- GPS module includes both GPS and magnetic compass functionality
- Arduino Nano provides sufficient processing power for sensor data
- Ensure proper antenna positioning for GPS signal reception
