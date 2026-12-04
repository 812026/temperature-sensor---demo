# Temperature Sensor - HVAC Call Demo

![Arduino and DHT11 on a breadboard](1-breadboard.jpg)

A mini thermostat built with an Arduino and a DHT11 temperature sensor. When the room gets warmer than the target temperature, the Arduino switches on an LED that acts as the "call for cool" signal an air conditioner would receive.

## Hardware

- Arduino board (e.g. Uno)
- DHT11 temperature sensor
- LED + resistor
- Breadboard and jumper wires

## Wiring

- DHT11 data pin -> Arduino pin 2
- LED -> Arduino pin 8 (through the resistor)

## How it works

- The target temperature (setpoint) is 72°F.
- A 1°F buffer (deadband) means cooling only turns on above 73°F, so the LED doesn't flutter on and off around the target. Real thermostats work the same way.
- The sensor is read every 1.5 seconds. If a reading fails, the sketch prints "Sensor error - check wiring" instead of guessing.
- Current temperature, setpoint, and cooling status print to the serial monitor (9600 baud).

Requires the Adafruit DHT sensor library.

## Example serial output

```
Space: 74.3 F   SP: 72.0   Call: Y (cool)
Space: 71.8 F   SP: 72.0   Call: off
```
