#include "Centaur.h"

Centaur::Centaur()
    : GroundTransport("Кентавр", 15, 8)
{
}

double Centaur::RestTime(int)
{
    return 2;
}