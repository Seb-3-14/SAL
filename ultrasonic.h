#pragma once
#include <Arduino.h>

class Ultrasonic
{
public:
  Ultrasonic(int echo, int trig) : echo(echo), trig(trig) {};
  
  void begin()
  {
	pinMode(echo, INPUT);
    pinMode(trig, OUTPUT);
  }
  
  long recv(long interval)
  {
    if (timer.interval(interval))
    {
      digitalWrite(trig, LOW);
      delayMicroseconds(2);
      digitalWrite(trig, HIGH);
      delayMicroseconds(10);
      digitalWrite(trig, LOW);

      long duration = pulseIn(echo, HIGH);
      
      return duration;
    }

    return 0;
  }
private:
  int echo;
  int trig;
  Timer timer;
};