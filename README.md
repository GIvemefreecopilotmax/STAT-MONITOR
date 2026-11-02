# Laptop Stats Project

This project is a small custom PCB designed to control a compact OLED display and two tactile buttons. It is built around the Waveshare ESP32-S3-Zero board and is intended for a simple input/output interface for a laptop stats or control display.

The board connects an I2C OLED display to the ESP32 and adds two push buttons for user interaction. It was designed in KiCad and is laid out as a simple single-layer PCB for easy fabrication and prototyping.

## Project Description

The goal of this project is to create a small interface board that can:
- display information on a small OLED screen
- respond to two button inputs
- run from a 3.3V power source
- be kept compact and easy to build

This is useful for small projects where a simple display and two controls are enough, such as a status panel, quick navigation interface, or small embedded UI.

## Hardware Overview

- Controller: Waveshare ESP32-S3-Zero
- Display: 0.96" OLED, 128x64, I2C
- Buttons: 2x tactile push buttons
- Power: 3.3V
- Board type: Single-layer PCB
- Design tool: KiCad

## Features

- I2C OLED display connection
- PREVIOUS button
- NEXT button
- 3.3V power routing
- GND distribution
- Compact through-hole layout
- Designed for simple PCB fabrication

## Schematic and PCB Files

This project includes the KiCad source files for the schematic and PCB layout:

- `laptop stats project.kicad_sch` — schematic
- `laptop stats project.kicad_pcb` — PCB layout
- `README.md` — project notes

These files are the editable source files for the project and should be opened in KiCad to view or modify the design.

## KiCad Editor

The project was created and edited in KiCad, version 10.0.

KiCad is used to:
- design the schematic
- assign footprints
- route the PCB
- generate Gerber files for manufacturing
- create the drill files used by the PCB fab

## Wiring Summary

### OLED Connection
The OLED is connected via a 4-pin header:

| Pin | Signal |
| --- | --- |
| 1 | 3V3 |
| 2 | GND |
| 3 | SCL |
| 4 | SDA |

### Button Connections
| Button | Signal |
| --- | --- |
| SW1 | PREVIOUS |
| SW2 | NEXT |

### ESP32 Connections
- GP4 -> PREVIOUS button
- GP5 -> NEXT button
- SCL -> OLED SCL
- SDA -> OLED SDA
- 3V3 -> OLED VCC
- GND -> OLED GND

## Board Layout

The PCB is a compact single-layer board that holds:
- the Waveshare ESP32-S3-Zero board
- the 4-pin OLED header
- the two tactile buttons
- the necessary routed connections between them

Board size is approximately:

- 62.52 mm x 40.90 mm<img width="1737" height="941" alt="Screenshot 2026-11-01 173749" src="https://github.com/user-attachments/assets/57f87fd9-1dd2-4f25-b8ed-1cd5007fbc97" />
<img width="1152" height="782" alt="Screenshot 2026-11-01 195856" src="https://github.com/user-attachments/assets/ecc35b7d-d732-4943-847f-94e85cfc6f0b" />
