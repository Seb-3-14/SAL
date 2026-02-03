#pragma once
#include <Arduino.h>

enum
{
    IN1,
    IN2,
    IN3,
    IN4
};

class DCMotorDriver
{
public:
    DCMotorDriver(int in1 = -1, int in2 = -1, int in3 = -1, int in4 = -1) : in1(in1), in2(in2), in3(in3), in4(in4) {};

    void begin(void)
    {
        pinMode(in1, OUTPUT);
        pinMode(in2, OUTPUT);
        pinMode(in3, OUTPUT);
        pinMode(in4, OUTPUT);
    }

    void write_to(int to, int val)
    {
        switch (to)
        {
        case IN1:
            analogWrite(in1, val);
            break;
        case IN2:
            analogWrite(in2, val);
            break;
        case IN3:
            analogWrite(in3, val);
            break;
        case IN4:
            analogWrite(in4, val);
            break;
        }
    }

private:
    int in1;
    int in2;
    int in3;
    int in4;
};
