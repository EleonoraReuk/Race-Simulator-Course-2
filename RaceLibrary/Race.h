#pragma once
#include <vector>
#include <algorithm>
#include "Transport.h"

using namespace std;

struct Result
{
    string name;
    double time;
};

class RACE_API Race
{
protected:
    double distance;
    vector<Transport*> participants;

public:
    Race(double distance);
    virtual ~Race() = default;

    virtual bool CanRegister(Transport* transport) = 0;

    bool Register(Transport* transport);

    vector<Result> GetResults();
};