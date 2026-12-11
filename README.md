# Smart Room Monitoring System Using Embedded C

## Project Overview

This project demonstrates a simple Smart Room Monitoring System developed using the C programming language. It simulates a room monitoring system that uses motion and temperature sensor inputs to control lighting and an alarm.

The system continuously checks sensor readings and responds automatically depending on the detected conditions.

## Features

- **Motion Detection:** Detects movement and automatically switches the lights ON or OFF.
- **Temperature Monitoring:** Monitors simulated temperature readings and activates an alarm when the temperature reaches or exceeds 30°C.
- **Linked List Traversal:** Uses a linked-list structure to represent and scan multiple motion sensor nodes.
- **Automatic Monitoring:** Continuously checks sensor inputs through a polling loop.
- **Output Simulation:** Uses simulated input and output ports to demonstrate embedded system behaviour.

## Technologies Used

- C Programming Language
- Standard C Libraries
- Embedded Systems Concepts
- Bitwise Operations
- Sensor Input Simulation
- Linked Lists

## How It Works

1. The system reads the motion sensor input.
2. If motion is detected, the light is switched ON. Otherwise, it is switched OFF.
3. The system checks the temperature reading.
4. If the temperature reaches 30°C or above, the alarm is activated.
5. The system traverses the linked list to check multiple motion sensor nodes.
6. The monitoring process repeats continuously.

## Project Structure

```text
smart-room-monitoring-system/
│
├── groupproject1.c
└── README.md
```

## How to Run

This project uses simulated hardware inputs and can be compiled using GCC on a Unix-like environment.

Compile:

```bash
gcc groupproject1.c -o smart_room
```

Run:

```bash
./smart_room
```

**Note:** The program uses `unistd.h` and `sleep()`, so a compatible Unix-like environment is required. The sensors and ports are simulated in software; no physical hardware is connected.

## Learning Outcomes

- Understanding basic embedded C programming.
- Working with simulated sensor inputs.
- Using bitwise operations to control input and output ports.
- Understanding linked-list traversal.
- Implementing continuous monitoring using loops and conditional statements.

## Project Type

Academic Group Project – Embedded Systems / C Programming

Authors 
MERIEM BOUDEBZA :  BSc Computer Science (AI), SEGi University / University of Hertfordshire
MAHRUKH MAZAR 
