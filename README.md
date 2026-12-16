# Automated AGV Vertical Tip-Box Refill Mechanism

Mechatronic prototyping, concept engineering, and embedded stepper control for an Automated Guided Vehicle (AGV) subsystem designed to pick, lift, and replace pipette tip boxes inside modular laboratory automation ("Haive") machines.

![Full AGV Tip-Box Rail Test](media/agv_full_rig_demo.gif)

## Problem & System Concept
Manual replacement of empty pipette tip boxes interrupts automated laboratory workflows and adds avoidable downtime. Developed during a Robotics Hardware Engineering Internship at **Molcure Inc (Tokyo, Japan)** in collaboration with Freddie Pitcher, this subsystem automates vertical tray transfer within existing Haive rail constraints without halting nearby experiments.

### Early Concept Trade-Offs & Prototyping
Before arriving at the integrated vertical lift design, we evaluated multiple transfer and locking architectures:
- **Standardised Tray Carrier:** Designed a fixed-footprint 3D-printed tray capable of holding varying pipette tip-box sizes (e.g., 250 µL and 1200 µL) so manipulator coordinates remain constant across tip formats.
- **Actuation & Guide Mechanisms:** Compared bi-directional belt ("treadmill") feeders, telescopic/monorail push-pull claws, low-friction ball-caster guide rails, and micro-servo / solenoid tray latches before selecting an onboard **NEMA 17 stepper + lead-screw vertical lift** mounted directly on the AGV carriage.

| Ball-Caster Rail Guide Test | Early Micro-Servo Latch Prototype |
| :---: | :---: |
| ![Ball Caster Rail Test](media/ball_caster_rail_demo.gif) | ![Servo Latch Prototype](media/servo_latch_prototype.gif) |

## Hardware & Embedded Control Architecture
- **Mechanical Fabrication:** Custom multi-tier carriage plates, motor mounts, and frame adapters designed in CAD (Fusion 360 / AutoCAD) and FDM 3D-printed with brass heat-set inserts and hex standoffs.
- **Actuation & Electronics:** **NEMA 17 stepper motor** driven via an **H-Bridge motor driver** and a regulated **24–25 V DC power supply**.
- **Firmware:** Custom **Arduino Uno** position-control code executing deterministic vertical lift, frame disengagement, lowering, and re-docking cycles.

| Bench Lift Actuation Test | Close-Up Tip-Box Engagement |
| :---: | :---: |
| ![Carriage Bench Test](media/carriage_bench_demo.gif) | ![Lift Closeup](media/lift_closeup_demo.gif) |

## Testing & Validation
- Built an aluminium extrusion test rig replicating Haive rail clearances to validate mechanical alignment and load handling with full pipette tip boxes.
- Verified repeatable four-stage transfer cycles (**upward lift → frame disconnection → downward placement → reconnection**) and confirmed seamless fit across all 3D-printed brackets and rail interfaces.
- **Next Step:** Synchronising the Arduino stepper controller with autonomous ROS Haive rail navigation to replace manual rail positioning during testing.

## Repository Contents
- `media/` — Bench and rail-rig demonstration GIFs
- `docs/` — Workstation concept proposal and hardware testing documentation
- `src/` — Arduino stepper position-control firmware

## Tech Stack & Credits
- **Tools:** Arduino (C/C++), NEMA 17 Stepper Motor, H-Bridge Driver, Fusion 360, AutoCAD, FDM 3D Printing, ROS
- **Team & Organisation:** Subesh Shanmugam & Freddie Pitcher — Robotics Hardware Engineering Interns, **Molcure Inc** (Tokyo, Japan)
