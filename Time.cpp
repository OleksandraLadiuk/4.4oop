#include "Time.h"
#include <cstdio>
#include <cmath>

Time::Time() : Triad()
{
}

Time::Time(unsigned int h,
    unsigned int m,
    unsigned int s)
    : Triad(h, m, s)
{
}

Time::Time(const string& str)
{
    sscanf_s(
        str.c_str(),
        "%u:%u:%u",
        &first,
        &second,
        &third
    );
}

Time::Time(unsigned int totalSeconds)
{
    first = totalSeconds / 3600;

    totalSeconds %= 3600;

    second = totalSeconds / 60;

    third = totalSeconds % 60;
}

Time::Time(const Time& other)
{
    first = other.first;
    second = other.second;
    third = other.third;
}

int Time::DifferenceInSeconds(
    const Time& other) const
{
    return abs(
        (int)ToSeconds()
        -
        (int)other.ToSeconds()
    );
}

void Time::AddSeconds(int seconds)
{
    unsigned int total =
        ToSeconds() + seconds;

    first = total / 3600;

    total %= 3600;

    second = total / 60;

    third = total % 60;
}

void Time::SubtractSeconds(int seconds)
{
    int total =
        (int)ToSeconds() - seconds;

    if (total < 0)
        total = 0;

    first = total / 3600;

    total %= 3600;

    second = total / 60;

    third = total % 60;
}

bool Time::Equals(
    const Time& other) const
{
    return
        first == other.first &&
        second == other.second &&
        third == other.third;
}

bool Time::Before(
    const Time& other) const
{
    return ToSeconds()
        < other.ToSeconds();
}

bool Time::After(
    const Time& other) const
{
    return ToSeconds()
        > other.ToSeconds();
}

unsigned int Time::ToSeconds() const
{
    return
        first * 3600 +
        second * 60 +
        third;
}

unsigned int Time::ToMinutes() const
{
    return
        (unsigned int)
        round(ToSeconds() / 60.0);
}

Time& Time::operator=(
    const Time& other)
{
    if (this != &other)
    {
        first = other.first;
        second = other.second;
        third = other.third;
    }

    return *this;
}

void Time::IncreaseByOne()
{
    AddSeconds(1);
}

void Time::Input()
{
    string str;

    cout << "Enter time (hh:mm:ss): ";

    cin >> str;

    sscanf_s(
        str.c_str(),
        "%u:%u:%u",
        &first,
        &second,
        &third
    );
}

void Time::Print() const
{
    cout
        << first << ":"
        << second << ":"
        << third << endl;
}