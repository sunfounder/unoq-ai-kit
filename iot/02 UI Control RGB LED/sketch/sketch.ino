// SPDX-FileCopyrightText: Copyright (C) Arduino s.r.l. and/or its affiliated companies
//
// SPDX-License-Identifier: MPL-2.0

// Controls an RGB LED via RPC calls from the Python app.
// Colors on PWM outputs: red D8, green D7, blue D6.
//
#include <Arduino_RouterBridge.h>

// RGB LED connected to PWM channels
const int redPin = 8;    // Red   — D8
const int greenPin = 7;  // Green — D7
const int bluePin = 6;   // Blue  — D6

void setup() {
    Monitor.begin();

    // Set up PWM channels
    pinMode(redPin, OUTPUT);
    pinMode(greenPin, OUTPUT);
    pinMode(bluePin, OUTPUT);

    // Initialize Bridge and register RPC
    Bridge.begin();
    Bridge.provide("set_rgb_color", set_rgb_color);
}

void loop() {
    // Empty — everything is event-driven via Bridge
}

// Set RGB LED color
// r, g, b: 0–255 (web standard), written directly as PWM duty cycle
void set_rgb_color(int r, int g, int b) {
    analogWrite(redPin, r);
    analogWrite(greenPin, g);
    analogWrite(bluePin, b);
}
