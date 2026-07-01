#pragma once
#include "GroundTransport.h"

class RACE_API Centaur : public GroundTransport
{
public:
    Centaur();

    double RestTime(int restNumber) override;
};