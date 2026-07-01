#pragma once
#pragma warning(disable : 4251)
#include <string>
#include "Export.h"

using namespace std;

class RACE_API Transport
{
protected:
    string name;
    double speed;

public:
    Transport(string name, double speed);
    virtual ~Transport() = default;

    string GetName() const;
    double GetSpeed() const;

    virtual double CalculateTime(double distance) = 0;
};
