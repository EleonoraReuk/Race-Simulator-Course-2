#include "GroundTransport.h"

GroundTransport::GroundTransport(string name,
    double speed,
    double moveTime)
    : Transport(name, speed)
{
    this->moveTime = moveTime;
}

double GroundTransport::CalculateTime(double distance)
{
    double travelTime = distance / speed;

    int rests = static_cast<int>(travelTime / moveTime);

    if (travelTime == rests * moveTime)
        rests--;

    double total = travelTime;

    for (int i = 1; i <= rests; i++)
        total += RestTime(i);

    return total;
}