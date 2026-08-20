# Bluetooth Controlled Home Automation

An Arduino UNO based home automation system that lets you control household appliances (bulb, socket) wirelessly using a Bluetooth app on your mobile phone. No internet or WiFi needed — works over direct Bluetooth connection between phone and the HC-05 module.

## Overview

The system uses an HC-05 Bluetooth module connected to an Arduino UNO to receive commands from a smartphone Bluetooth controller app. Based on the character received, the Arduino switches a 2-channel relay module ON/OFF, which in turn controls the connected household appliances (a bulb and a socket in this build) through mains power switching.

## Features

* **Wireless appliance control** over Bluetooth — no app-server or internet dependency
* **2 independent relay channels** — control two appliances separately (or together)
* **Simple single-character command protocol** — easy to trigger from any generic Bluetooth serial controller app
* **Low-cost, low-power solution** for basic home automation

## Hardware Used

|Component|Purpose|
|-|-|
|Arduino UNO|Main microcontroller|
|HC-05 Bluetooth Module|Receives commands from mobile app over Bluetooth|
|2-Channel Relay Module|Switches appliances ON/OFF|
|Bulb + Socket (with plug board)|Appliances being controlled|

## Tech Stack

* **Firmware:** Embedded C / C++ (Arduino)
* **Communication:** Bluetooth Serial (HC-05), SoftwareSerial library
* **Control App:** Any Bluetooth serial controller app (e.g. "Arduino Bluetooth Controller" on Play Store)

## How It Works

1. HC-05 pairs with a smartphone over Bluetooth (default pairing code is usually `1234` or `0000`).
2. A Bluetooth controller app on the phone is set up with buttons that send specific characters over serial.
3. Arduino continuously listens for incoming Bluetooth data using `SoftwareSerial`.
4. Based on the character received, the corresponding relay is switched ON or OFF, turning the connected appliance on or off.

## Command Guide

|Command|Action|
|-|-|
|`1`|Bulb ON|
|`2`|Bulb OFF|
|`3`|Socket ON|
|`4`|Socket OFF|
|`5`|All appliances ON|
|`0`|All appliances OFF|

## Setup Instructions

1. Install the [Arduino IDE](https://www.arduino.cc/en/software).
2. Wire the HC-05 to Arduino UNO pins 10 (RX) and 11 (TX) — adjust in code if wired differently.
3. Wire the 2-channel relay module's IN1/IN2 pins to Arduino pins 7 and 8.
4. Wire the relay outputs in series with the appliance's live wire (through the bulb holder and socket as shown in the hardware setup).
5. Upload the sketch to your Arduino UNO.
6. Install a Bluetooth serial controller app on your phone, pair with the HC-05, and set up buttons to send the command characters listed above.
7. Control your appliances directly from the app.

## Notes

* This project uses **direct Bluetooth Serial communication**, not WiFi/IoT — there is no dashboard or internet connectivity involved, control is local and app-to-device only.
* Relay logic assumes an active-LOW relay module (`LOW` = ON); adjust in code if using an active-HIGH module.
* Always double-check mains wiring safety when working with live AC connections to the relay and appliances.

## Author

Abhishek Kashyap — B.Tech Electronics \& Communication Engineering

