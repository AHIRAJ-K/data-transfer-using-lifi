# Laser-Based LiFi Text Communication System

A low-cost **LiFi (Light Fidelity) / Visible Light Communication (VLC)** prototype for wireless transmission of digital text using a **650 nm laser** as the optical transmitter and a **BPW34 photodiode** as the receiver.

The system uses **On-Off Keying (OOK)**, where the laser is switched ON and OFF to represent binary data. Text entered through the transmitter Arduino's Serial Monitor is converted into **8-bit ASCII data** and transmitted through the laser. At the receiver, the photodiode detects the optical signal, the Arduino reconstructs the transmitted bits using timing-based synchronization, converts them back into characters, and displays the received message on a **16×2 LCD**.

## System Workflow

**Text Input → Arduino Transmitter → Laser → Free-Space Optical Link → BPW34 Photodiode → Arduino Receiver → 16×2 LCD**

## Key Technologies

* LiFi / Visible Light Communication (VLC)
* Optical Wireless Communication
* On-Off Keying (OOK)
* 8-bit ASCII encoding
* Arduino-based signal processing
* Photodiode-based optical detection
* 16×2 LCD interfacing

## Hardware

### Transmitter

* Arduino Nano/UNO
* 650 nm laser module
* BC547 transistor
* 1 kΩ resistor

### Receiver

* Arduino Nano/UNO
* BPW34 photodiode
* 10 kΩ resistor
* 16×2 LCD
* 10 kΩ potentiometer

## Features

* Wireless digital text transmission
* Laser-based line-of-sight communication
* Real-time text display
* Low-cost hardware implementation
* No RF communication
* Simple software-timed communication protocol

## Limitations

The prototype requires line-of-sight alignment and is affected by ambient light and signal noise. The current implementation uses timing-based synchronization and does not include error correction.

## Future Improvements

* Higher transmission data rates
* Improved synchronization
* Error detection and correction
* Better optical filtering
* Increased transmission range
* More advanced LiFi networking

## Project Goal

The project demonstrates the fundamental principle of **wireless digital communication through light**, providing a simple educational implementation of laser-based LiFi.
