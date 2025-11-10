#include <iostream>
#include "Vehicle.h"

int main() 
{
    Vehicle myCar;

    myCar.accelerate(50);
    std::cout << "Current speed: " << myCar.getSpeed() << " km/h" << std::endl;

    myCar.brake(20);
    std::cout << "Current speed after braking: " << myCar.getSpeed() << " km/h" << std::endl;

    myCar.brake(40);
    std::cout << "Current speed after braking more: " << myCar.getSpeed() << " km/h" << std::endl;

    return 0;
}