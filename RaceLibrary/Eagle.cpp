#include "Eagle.h"

Eagle::Eagle()
    : AirTransport("Орел", 8)
{
}

double Eagle::DistanceReduction(double)
{
    return 6;
}