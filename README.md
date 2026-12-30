## Objective
To implement a non-blocking timing mechanism using
the Arduino millis() function without using delay()
inside the main loop.

## Components Used
- Arduino Uno
- Red LED
- Green LED
- Two 220-ohm resistors
- Wokwi Simulator

## Circuit Connections
| Component | Arduino Pin |
|-----------|-------------|
| Red LED | D8 |
| Green LED | D9 |
| Ground | GND |

## Working Principle
The red LED changes its state every 1000 ms,
while the green LED changes its state every 2000 ms.

The millis() function is used to measure elapsed
time independently for both LEDs.

Each LED has its own previous time variable and
timing interval.

## Why Non-Blocking Code?
The delay() function pauses the execution of the
program, preventing other tasks from being
processed during the waiting period.

Using millis() allows the main loop to continue
executing while checking the elapsed time.

This makes the system more responsive and allows
multiple timed operations to run independently.

## Expected Output
- Red LED changes state every 1 second.
- Green LED changes state every 2 seconds.
- Both LEDs operate independently.
- No delay() is used in the main loop.

## Files
- sketch.ino - Arduino source code
- circuit.png - Circuit simulation screenshot

## Simulation
Wokwi Simulator
https://wokwi.com/projects/484841067708627969

## Conclusion
This project demonstrates how non-blocking timing
can be implemented using millis() in Arduino.
