#include "MagicCarpet.h"

MagicCarpet::MagicCarpet()
    : AirTransport("Ковер-самолет", 10)
{
}

double MagicCarpet::DistanceReduction(double distance)
{
    if (distance < 1000)
        return 0;

    if (distance < 5000)
        return 3;

    if (distance < 10000)
        return 10;

    return 5;
}