#pragma once
#include "Transport.h"

class RACE_API AirTransport : public Transport
{
public:
    AirTransport(string name, double speed);

    virtual double DistanceReduction(double distance) = 0;

    double CalculateTime(double distance) override;
};