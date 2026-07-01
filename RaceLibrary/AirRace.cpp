#include "AirRace.h"

AirRace::AirRace(double distance)
    : Race(distance)
{
}

bool AirRace::CanRegister(Transport* transport)
{
    return dynamic_cast<AirTransport*>(transport) != nullptr;
}