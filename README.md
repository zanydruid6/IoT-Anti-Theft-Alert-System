![IoT Anti-Theft Alert System cover](cover.png)

<div align="center">

# IoT Anti-Theft Alert System

**Arduino Mega intrusion alarm with fingerprint access**

![Arduino Mega](https://img.shields.io/badge/Arduino_Mega-informational?style=for-the-badge) ![ESP8266](https://img.shields.io/badge/ESP8266-informational?style=for-the-badge) ![Fingerprint](https://img.shields.io/badge/Fingerprint-informational?style=for-the-badge)

![Status](https://img.shields.io/badge/Status-Portfolio_Project-blue?style=for-the-badge)

</div>

---

## Overview

An Arduino Mega security system that detects intrusion and raises the alarm on site and in an app, with LCD, keypad, buzzer, fingerprint authentication, IR and motion sensors, and ESP8266 connectivity.

## Highlights

- Intrusion detection, alarm and door control
- Fingerprint authentication plus IR and motion sensors
- Simulated in TinkerCAD and Proteus, then built
- App Person Detected alert

## Tools and methods

| Area | Detail |
|---|---|
| Category | Electrical and Robotics |
| Tools | Arduino Mega, ESP8266, Fingerprint |

## Repository contents

- `cover.png`: project cover (1280 x 640), also the social preview image
- `README.md`: this file
- `meta.txt`: repository description and topics for setup

Source material is drawn from Hafizur Rahman Chowdhury's portfolio. Project images are shown whole and uncropped in the cover.

## Author

**Hafizur Rahman Chowdhury**, Medical Physics and Biomedical Instrumentation Graduate, Tampere University.

- GitHub: https://github.com/zanydruid6
- LinkedIn: https://www.linkedin.com/in/hafizur-rahman-chowdhury-96387b192/
- ORCID: https://orcid.org/0009-0004-8128-5737

Educational and portfolio project. Not a medical device and not for clinical use.

## Block diagram

```mermaid
flowchart LR
 IR[IR and motion sensors] --> Mega[Arduino Mega]
 Finger[Fingerprint] --> Mega
 Key[Keypad] --> Mega
 Mega --> Buzz[Buzzer]
 Mega --> LCD[LCD]
 Mega --> Door[Door control]
 Mega --> ESP[ESP8266] --> App[App alert]
```

Diagram drawn from the components documented above. It is a system block diagram, not a wiring schematic.

## Arduino code

- `arduino/anti_theft_example.ino`: example reconstruction sketch showing the documented flow. It is not the original project code, and pin numbers are examples.

## Hardware and circuit images

The project image is in `cover.png` at the top of this README, shown whole. Local source note: theft_hw.jpg, theft_block.jpg, theft_sim.jpg in portfolio assets. Separate binary photo files cannot be pushed through the current GitHub connector text route, so no photo is fabricated here.

## STL file

- `stl/Anti-theft-2-0.stl`: Tinkercad STL exported by the author, converted from binary STL to ASCII STL so it can be pushed as text. Geometry is the same, coordinate text precision is reduced. Check scale and units before printing. Triangles: 4618.
