#pragma once

class Vehicle 
{
private:
    int speed;
public:
    Vehicle ();
    void accelerate(int amount);
    void brake(int amount);
    int getSpeed() const;
};