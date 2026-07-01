#pragma once
#include "GroundTransport.h"

class RACE_API FastCamel : public GroundTransport
{
public:
    FastCamel();

    double RestTime(int restNumber) override;
};