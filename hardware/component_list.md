# Component List

## Project Title

**Design of a Shockwave Driven and Coil Accelerated Hybrid Projectile Launcher**

---

# 1. Shock Tube Assembly

| Component           | Specification                       | Quantity    |
| ------------------- | ----------------------------------- | ----------- |
| Driver Section Tube | Length: 120 cm, ID: 16.5 mm         | 1           |
| Driven Section Tube | Length: 30 cm, ID: 16.5 mm          | 1           |
| Diaphragm Material  | Aluminum Foil (11 µm thickness)     | As Required |
| Projectile          | Carbon Steel Sphere, 15 mm Diameter | Multiple    |
| Mounting Supports   | Custom Fabricated                   | As Required |

---

# 2. Coil Acceleration Section

| Component            | Specification                    | Quantity    |
| -------------------- | -------------------------------- | ----------- |
| Coil Tube            | 20 mm ID, 25 mm OD               | 1           |
| Electromagnetic Coil | Enameled Copper Wire (20–22 AWG) | 1           |
| Insulation Tape      | Electrical Grade                 | As Required |

### Coil Specifications

| Parameter      | Value                          |
| -------------- | ------------------------------ |
| Coil Length    | 20 mm                          |
| Inner Diameter | 20 mm                          |
| Wire Type      | Enameled Copper                |
| Operating Mode | Single-Stage Coil Acceleration |

---

# 3. Power System

| Component              | Specification               | Quantity    |
| ---------------------- | --------------------------- | ----------- |
| Electrolytic Capacitor | 450 V, 680 µF               | 1           |
| Charging Resistor      | 100 kΩ, 1 W                 | 1           |
| Bleeder Resistor       | 1 MΩ, 2 W                   | 1           |
| Fuse                   | 5–10 A                      | 1           |
| Fuse Holder            | Compatible with Fuse Rating | 1           |
| High Voltage Wiring    | 14–16 AWG Silicone Wire     | As Required |

---

# 4. Switching and Control

| Component          | Specification                     | Quantity    |
| ------------------ | --------------------------------- | ----------- |
| Arduino Mega 2560  | Microcontroller Board             | 1           |
| SCR                | High Voltage / High Current Rated | 1           |
| Gate Resistor      | 220 Ω – 1 kΩ                      | 1           |
| Pull-down Resistor | 10 kΩ                             | 1           |
| Jumper Wires       | 22–24 AWG                         | As Required |

---

# 5. Sensor System

| Component         | Specification                   | Quantity    |
| ----------------- | ------------------------------- | ----------- |
| IR Sensor Modules | Projectile Detection and Timing | 4           |
| 100 nF Capacitors | Sensor Signal Conditioning      | As Required |
| 10 µF Capacitors  | Sensor Power Filtering          | As Required |

### Sensor Placement

| Sensor   | Function                     |
| -------- | ---------------------------- |
| Sensor 1 | Initial Velocity Measurement |
| Sensor 2 | Initial Velocity Measurement |
| Sensor 3 | Final Velocity Measurement   |
| Sensor 4 | Final Velocity Measurement   |

---

# 6. Simulation and Software

| Software                        | Purpose                                         |
| ------------------------------- | ----------------------------------------------- |
| LTSpice                         | Capacitor Discharge and Coil Current Simulation |
| Arduino IDE                     | Embedded System Development                     |
| Microsoft Excel / Google Sheets | Experimental Data Processing                    |
| SolidWorks                      | Mechanical Design and Assembly Modeling         |

---

# 7. Safety Equipment

| Component         | Purpose                     |
| ----------------- | --------------------------- |
| Bleeder Resistor  | Capacitor Discharge Safety  |
| Insulated Wiring  | High Voltage Protection     |
| Protective Gloves | Operator Safety             |
| Warning Labels    | High Voltage Identification |

---

# Experimental Configuration Summary

| Parameter           | Value             |
| ------------------- | ----------------- |
| Driver Length       | 120 cm            |
| Driven Length       | 30 cm             |
| Shock Tube Diameter | 16.5 mm           |
| Projectile Diameter | 15 mm             |
| Projectile Material | Carbon Steel      |
| Capacitor           | 450 V, 680 µF     |
| Coil Length         | 20 mm             |
| Controller          | Arduino Mega 2560 |
| Velocity Sensors    | 4 IR Sensors      |