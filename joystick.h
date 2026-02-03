#pragma once
#include <Arduino.h>

class Joystick
{
public:
    Joystick(int vrx_pin = -1, int vry_pin = -1, int sw_pin = -1) : vrx_pin(vrx_pin), vry_pin(vry_pin), sw_pin(sw_pin) {};

    void begin(void) { 
        pinMode(sw_pin, INPUT_PULLUP); 
    }

    int x() { return analogRead(vrx_pin); }
    int y() { return analogRead(vry_pin); }
    bool isPressed() { return (digitalRead(sw_pin) == LOW); }

private:
    int vrx_pin;
    int vry_pin;
    int sw_pin;
};
