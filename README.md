# Integrated Shock Tube and Coilgun Projectile Acceleration System

## Overview

This project investigates a hybrid projectile acceleration system that combines pneumatic shockwave propulsion with electromagnetic acceleration. A carbon steel spherical projectile is first accelerated using a laboratory-scale shock tube and then further accelerated using a single-stage coilgun driven by a capacitor discharge circuit.

The objective was to demonstrate the feasibility of integrating a shock tube and an electromagnetic accelerator into a single experimental platform and achieve a measurable increase in projectile velocity.

---

## Project Objectives

* Design and fabricate a functional shock tube.
* Accelerate a projectile using shockwave propulsion.
* Design a capacitor-driven electromagnetic coil accelerator.
* Implement Arduino-based projectile detection and coil triggering.
* Measure projectile velocity before and after electromagnetic acceleration.
* Evaluate the effectiveness of the hybrid acceleration concept.

---

## System Specifications

### Shock Tube

| Parameter           | Value                 |
| ------------------- | --------------------- |
| Driver Length       | 120 cm                |
| Driven Length       | 30 cm                 |
| Inner Diameter      | 16.5 mm               |
| Diaphragm Material  | Aluminum Foil (11 μm) |
| Projectile          | Carbon Steel Sphere   |
| Projectile Diameter | 15 mm                 |

### Coil Acceleration Section

| Parameter                | Value             |
| ------------------------ | ----------------- |
| Coil Tube Length         | 45 cm             |
| Coil Length              | 20 mm             |
| Coil Tube Inner Diameter | 20 mm             |
| Capacitor                | 450 V, 680 μF     |
| Controller               | Arduino Mega 2560 |
| Switching Device         | SCR               |
| Sensors                  | IR Sensors        |

---

## Working Principle

1. Compressed air pressurizes the driver section.
2. The diaphragm ruptures at the desired pressure.
3. The generated shockwave accelerates the projectile through the driven section.
4. The projectile enters the coil acceleration tube.
5. IR sensors detect projectile position and velocity.
6. Arduino calculates the appropriate trigger timing.
7. The SCR discharges the capacitor through the coil.
8. The electromagnetic field provides additional acceleration.
9. A second sensor pair measures the final projectile velocity.

---

## Experimental Results

### Shock Tube Performance

Initial testing using a three-layer aluminum foil diaphragm produced projectile velocities in the range of:

**3–4 m/s**

### Electromagnetic Acceleration

The coil acceleration stage was designed to provide an additional velocity increase of approximately:

**15% or greater**

Velocity measurements were obtained using infrared sensor pairs positioned before and after the coil section.

---

## Repository Structure

```text
README.md

/docs
    Final_Report.pdf
    Project_Images/

/arduino
    sensor_velocity_measurement.ino
    coil_triggering.ino

/ltspice
    capacitor_discharge.asc
    simulation_results.png

/hardware
    component_list.md

/diagrams
    capacitor_discharge_circuit.png
    coil_triggering_circuit_(Arduino_side).png
    coil_tube_sensor_layout.png
    electrical_block_diagram.png
    project_workflow.png
    projectile_timing_diagram.png
    shock_tube_layout.png
    system_architecture.png
    

/results
    range_results.xlsx
    velocity_results.xlsx
```

---

## Software and Tools

* Arduino IDE
* LTSpice
* SolidWorks
* FEMM
* Microsoft Excel

---

## Safety Notice

This project involves:

* High-pressure pneumatic systems
* High-voltage capacitor discharge circuits
* Electromagnetic acceleration devices

Appropriate safety precautions must be followed during fabrication, testing, and operation.

---

## Authors

Final Year Aeronautical Engineering Project

Department of Aeronautical Engineering

---

## Future Improvements

* Multi-stage electromagnetic acceleration
* Automated delay optimization
* Higher-resolution velocity measurement
* Advanced electromagnetic simulations
* Improved energy efficiency

---

## License

This project is released under the MIT License.