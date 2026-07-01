#pragma once
#include "Race.h"

class RACE_API MixedRace : public Race
{
public:
    MixedRace(double distance);

    bool CanRegister(Transport* transport) override;
};