#pragma once
#include "AirTransport.h"

class RACE_API Eagle : public AirTransport
{
public:
    Eagle();

    double DistanceReduction(double distance) override;
};