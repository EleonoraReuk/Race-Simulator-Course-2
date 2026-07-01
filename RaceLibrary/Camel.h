#pragma once
#include "GroundTransport.h"

class RACE_API Camel : public GroundTransport
{
public:
    Camel();

    double RestTime(int restNumber) override;
};