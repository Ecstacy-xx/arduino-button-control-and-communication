# arduino-button-control-and-communication
# Arduino Button Control and Serial Communication

## Project Overview

This project focuses on the design and simulation of Arduino-based digital input/output control and serial communication between microcontrollers.

It consists of two practical circuits developed to demonstrate the use of digital inputs, digital outputs, push buttons, LEDs, and serial data transmission using Arduino Uno boards.

The first circuit demonstrates how a single Arduino can read multiple push-button inputs and control four LEDs based on predefined input conditions. The second circuit demonstrates communication between two Arduino boards, where one board transmits commands and the other receives and processes them to control its outputs.

## Project Objectives

- Understand digital input and output operations using Arduino.
- Interface multiple push buttons with a microcontroller.
- Control LEDs based on programmed input conditions.
- Understand serial communication between two Arduino boards.
- Implement and simulate microcontroller circuits using Wokwi and Proteus.

## Circuit 1: Four Push Buttons and Four LEDs

**Simulation Platform:** Wokwi

### Description

This circuit uses a single Arduino Uno to control four LEDs through four independent push buttons.

Each push button is connected to a digital input pin, while each LED is connected to a digital output pin. The Arduino continuously monitors the button states and activates the corresponding LED combination according to the programmed conditions.

The buttons are configured using the internal pull-up resistors (`INPUT_PULLUP`), while external current-limiting resistors are used for the LEDs.

### Pin Configuration

| Component | Arduino Pin |
|---|---|
| Button M | D2 |
| Button L | D3 |
| Button R | D5 |
| Button S | D7 |
| LED A | D13 |
| LED B | D12 |
| LED C | D11 |
| LED D | D10 |

### Operating Logic

The circuit follows the programmed conditions below:

| Button | LED A | LED B | LED C | LED D |
|---|---|---|---|---|
| S | OFF | OFF | OFF | OFF |
| L | OFF | ON | OFF | ON |
| R | ON | OFF | ON | OFF |
| M | ON | ON | ON | ON |

### Circuit Diagram

![Four Button and Four LED Circuit](01-four-button-four-led/circuit_diagram.png)

### Simulation

![Four Button and Four LED Simulation](01-four-button-four-led/simulation_screenshot.png)

## Circuit 2: Serial Communication Between Two Arduino Boards

**Simulation Platform:** Proteus

### Description

This circuit demonstrates serial communication between two Arduino Uno boards using the UART communication protocol.

The system consists of a transmitter and a receiver. The transmitter Arduino reads the push-button inputs and sends corresponding commands through its serial transmission pin. The receiver Arduino receives and interprets these commands, then controls its connected LEDs according to the instructions received.

The two boards communicate through their TX and RX pins, with a common ground connection to establish a shared electrical reference.

### Communication Connections

| Transmitter | Receiver |
|---|---|
| TX (D1) | RX (D0) |
| GND | GND |

### Operating Principle

1. The transmitter Arduino monitors the push-button inputs.
2. When a button is pressed, the program identifies the corresponding input.
3. A command representing the button action is transmitted through UART serial communication.
4. The receiver Arduino reads the incoming serial data.
5. The received command is interpreted, and the appropriate LEDs are activated or switched off.

This arrangement demonstrates how two microcontrollers can exchange information and coordinate their operations through serial communication.

### Circuit Diagram

![Arduino Serial Communication Circuit](02-arduino-serial-communication/circuit_diagram.png)

### Simulation

![Arduino Serial Communication Simulation](02-arduino-serial-communication/simulation_screenshot.png)

## Components Used

- Arduino Uno boards
- Push buttons
- LEDs
- 220–330 Ω current-limiting resistors
- Connecting wires
- Common ground connection
- Proteus simulation software
- Wokwi simulation platform

## Software and Tools

| Tool | Application |
|---|---|
| Arduino IDE | Writing and compiling Arduino programs |
| Wokwi | Designing and simulating the first circuit |
| Proteus | Designing and simulating the second circuit |
| GitHub | Source code storage and project documentation |

## Repository Structure

```text
arduino-button-control-and-communication/
│
├── 01-four-button-four-led/
│   ├── four_button_four_led.ino
│   ├── circuit_diagram.png
│   └── simulation_screenshot.png
│
├── 02-arduino-serial-communication/
│   ├── transmitter.ino
│   ├── receiver.ino
│   ├── circuit_diagram.png
│   └── simulation_screenshot.png
│
├── docs/
│   └── project_notes.md
│
├── README.md
└── .gitignore
```

## Conclusion

The project demonstrates the application of microcontrollers in digital input/output control and communication systems. The first circuit illustrates how an Arduino processes multiple digital inputs to control output devices, while the second demonstrates data exchange between two Arduino boards through serial communication.

The simulations provide practical experience in circuit connections, Arduino programming, input processing, output control, and microcontroller communication.

## Author

**Name:** SHEKARI ELMA HAUWA  
**Department:** Mechatronics Engineering  
**Institution:** AIRFORCE INSTITUTE OF TECHNOLOGY
