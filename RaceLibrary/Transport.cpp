#include "Transport.h"

Transport::Transport(string name, double speed)
{
    this->name = name;
    this->speed = speed;
}

string Transport::GetName() const
{
    return name;
}

double Transport::GetSpeed() const
{
    return speed;
}