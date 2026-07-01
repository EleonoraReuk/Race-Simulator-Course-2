#pragma once
#include "Transport.h"

class RACE_API GroundTransport : public Transport
{
protected:
    double moveTime;

public:
    GroundTransport(string name, double speed, double moveTime);

    virtual double RestTime(int restNumber) = 0;

    double CalculateTime(double distance) override;
};