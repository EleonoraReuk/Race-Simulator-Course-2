#include "AirTransport.h"

AirTransport::AirTransport(string name,
    double speed)
    : Transport(name, speed)
{
}

double AirTransport::CalculateTime(double distance)
{
    double reduction = DistanceReduction(distance);

    double realDistance =
        distance * (100.0 - reduction) / 100.0;

    return realDistance / speed;
}