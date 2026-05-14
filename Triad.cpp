#include "Triad.h"

Triad::Triad()
{
    first = 0;
    second = 0;
    third = 0;
}

Triad::Triad(unsigned int a,
    unsigned int b,
    unsigned int c)
{
    first = a;
    second = b;
    third = c;
}

Triad::~Triad()
{
}

unsigned int Triad::GetFirst() const
{
    return first;
}

unsigned int Triad::GetSecond() const
{
    return second;
}

unsigned int Triad::GetThird() const
{
    return third;
}

void Triad::SetFirst(unsigned int value)
{
    first = value;
}

void Triad::SetSecond(unsigned int value)
{
    second = value;
}

void Triad::SetThird(unsigned int value)
{
    third = value;
}