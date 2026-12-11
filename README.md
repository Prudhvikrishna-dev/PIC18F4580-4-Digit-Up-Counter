# PIC18F4580 – 4-Digit Up Counter

## Project Overview
This project implements a 4-digit up counter using the PIC18F4580 microcontroller and a multiplexed seven-segment display.

The counter starts at `0000`, increments sequentially up to `9999`, and resets to `0000`, repeating continuously.

## Hardware Requirements
- PIC18F4580 Microcontroller
- 4-digit seven-segment display
- Required connections for digit selection and segment control

## Software Requirements
- MPLAB X IDE
- MPLAB XC8 Compiler
- PICSimLab – for simulation

## Working Principle
The project uses **four-digit multiplexing** to display the counter value.

- PORTD is used to send the seven-segment patterns.
- PORTA pins RA0–RA3 are used to select the individual digits.
- A lookup array stores the segment patterns for digits 0–9.
- The display function refreshes all four digits continuously.
- The counter increments after completing repeated display refresh cycles.

## Counter Operation
```text
0000
0001
0002
 ...
9998
9999
0000
```

## Concepts Demonstrated
- Embedded C programming
- PIC18F4580 microcontroller programming
- GPIO configuration
- Seven-segment display interfacing
- Multiplexing technique
- Lookup tables
- Loops and arithmetic operations

## Project Structure
```text
PIC18F4580-4-Digit-Up-Counter/
│
├── nbproject/
├── main.c
├── display.c
├── ssd.h
├── Makefile
└── README.md
```

## Simulation
The project was developed using MPLAB X IDE and simulated using PICSimLab.

## Author
**Damaraju Prudhvikrishna**
