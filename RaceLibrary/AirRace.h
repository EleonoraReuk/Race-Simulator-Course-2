#pragma once
#include "Race.h"
#include "AirTransport.h"

class RACE_API AirRace : public Race
{
public:
    AirRace(double distance);

    bool CanRegister(Transport* transport) override;
};