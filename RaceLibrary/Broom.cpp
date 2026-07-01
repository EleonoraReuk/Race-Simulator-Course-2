#include "Broom.h"

Broom::Broom()
    : AirTransport("Метла", 20)
{
}

double Broom::DistanceReduction(double distance)
{
    return static_cast<int>(distance / 1000);
}