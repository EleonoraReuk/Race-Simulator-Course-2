#include "Race.h"
#include "GroundTransport.h"
#include "AirTransport.h"

Race::Race(double distance)
{
    this->distance = distance;
}

bool Race::Register(Transport* transport)
{
    if (!CanRegister(transport))
        return false;

    for (auto participant : participants)
    {
        if (participant->GetName() == transport->GetName())
            return false;
    }

    participants.push_back(transport);
    return true;
}

vector<Result> Race::GetResults()
{
    vector<Result> results;

    for (auto participant : participants)
    {
        Result result;

        result.name = participant->GetName();
        result.time = participant->CalculateTime(distance);

        results.push_back(result);
    }

    sort(results.begin(), results.end(),
        [](Result a, Result b)
        {
            return a.time < b.time;
        });

    return results;
}