#pragma once
#include "GroundTransport.h"

class RACE_API Boots : public GroundTransport
{
public:
    Boots();

    double RestTime(int restNumber) override;
};