#include "GroundRace.h"

GroundRace::GroundRace(double distance)
    : Race(distance)
{
}

bool GroundRace::CanRegister(Transport* transport)
{
    return dynamic_cast<GroundTransport*>(transport) != nullptr;
}