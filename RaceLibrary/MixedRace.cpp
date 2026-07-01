#include "MixedRace.h"

MixedRace::MixedRace(double distance)
    : Race(distance)
{
}

bool MixedRace::CanRegister(Transport*)
{
    return true;
}