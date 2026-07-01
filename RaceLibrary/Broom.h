#pragma once
#include "AirTransport.h"

class RACE_API Broom : public AirTransport
{
public:
    Broom();

    double DistanceReduction(double distance) override;
};