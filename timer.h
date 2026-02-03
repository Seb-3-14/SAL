#pragma once
#include <Arduino.h>

class Timer
{
public:
    Timer() {};
    bool interval(unsigned long interval)
    {
        unsigned long currTime = millis();
        bool hasPassed = (currTime - prevTime >= interval);
        if (hasPassed)
            prevTime = currTime;
        return hasPassed;
    }

private:
    unsigned long prevTime = 0;
};
