#include "Camel.h"

Camel::Camel()
    : GroundTransport("Верблюд", 10, 30)
{
}

double Camel::RestTime(int restNumber)
{
    if (restNumber == 1)
        return 5;

    return 8;
}