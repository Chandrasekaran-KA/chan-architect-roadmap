#include "Vehicle.h"

// class member definitions

Vehicle::Vehicle() : speed(0) {}

void Vehicle::accelerate(int amount) 
{
    speed += amount;
}   

void Vehicle::brake(int amount) 
{
    speed -= amount;
    if (speed < 0) 
    {
        speed = 0;
    }
}   

int Vehicle::getSpeed() const 
{
    return speed;
}