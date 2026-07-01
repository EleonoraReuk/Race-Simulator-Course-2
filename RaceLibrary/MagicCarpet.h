#pragma once
#include "AirTransport.h"

class RACE_API MagicCarpet : public AirTransport
{
public:
    MagicCarpet();

    double DistanceReduction(double distance) override;
};