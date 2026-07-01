#pragma once
#include "Race.h"
#include "GroundTransport.h"

class RACE_API GroundRace : public Race
{
public:
    GroundRace(double distance);

    bool CanRegister(Transport* transport) override;
};