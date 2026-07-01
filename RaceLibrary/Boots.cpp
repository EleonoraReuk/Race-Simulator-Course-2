#include "Boots.h"

Boots::Boots()
    : GroundTransport("Ботинки-вездеходы", 6, 60)
{
}

double Boots::RestTime(int restNumber)
{
    if (restNumber == 1)
        return 10;

    return 5;
}