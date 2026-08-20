// Bluetooth Controlled Home Automation
// Made by Abhishek Kashyap
// Arduino UNO + HC-05 Bluetooth Module + 2 Channel Relay Module
// Controls 2 household appliances (bulb, socket) wirelessly using a
// bluetooth app on mobile phone (like Arduino Bluetooth Controller app)

#include <SoftwareSerial.h>

// hc-05 connected to these pins (RX, TX)
// change according to your wiring
SoftwareSerial bluetooth(10, 11);   // RX, TX

// relay pins
int relay1 = 7;   // controls appliance 1 (bulb)
int relay2 = 8;   // controls appliance 2 (socket)

char command;   // stores incoming bluetooth data

void setup() {
  Serial.begin(9600);
  bluetooth.begin(9600);   // hc-05 default baud rate

  pinMode(relay1, OUTPUT);
  pinMode(relay2, OUTPUT);

  // relay off at start (most relay modules are active LOW)
  digitalWrite(relay1, HIGH);
  digitalWrite(relay2, HIGH);

  Serial.println("Bluetooth Home Automation Ready");
}

void loop() {
  if (bluetooth.available()) {
    command = bluetooth.read();
    Serial.print("Received: ");
    Serial.println(command);

    // appliance 1 (bulb) control
    if (command == '1') {
      digitalWrite(relay1, LOW);   // relay ON
      Serial.println("Bulb ON");
    }
    else if (command == '2') {
      digitalWrite(relay1, HIGH);  // relay OFF
      Serial.println("Bulb OFF");
    }

    // appliance 2 (socket) control
    else if (command == '3') {
      digitalWrite(relay2, LOW);   // relay ON
      Serial.println("Socket ON");
    }
    else if (command == '4') {
      digitalWrite(relay2, HIGH);  // relay OFF
      Serial.println("Socket OFF");
    }

    // turn everything off at once
    else if (command == '0') {
      digitalWrite(relay1, HIGH);
      digitalWrite(relay2, HIGH);
      Serial.println("All OFF");
    }

    // turn everything on at once
    else if (command == '5') {
      digitalWrite(relay1, LOW);
      digitalWrite(relay2, LOW);
      Serial.println("All ON");
    }
  }
}

/*
  Command Guide (send these characters from bluetooth app):
  '1' -> Bulb ON
  '2' -> Bulb OFF
  '3' -> Socket ON
  '4' -> Socket OFF
  '5' -> All appliances ON
  '0' -> All appliances OFF

  App used: any bluetooth serial controller app (like "Arduino Bluetooth
  Controller" on Play Store). Just set up buttons in the app to send
  the above characters when pressed, and pair with HC-05 first
  (default pairing code is usually 1234 or 0000).
*/
