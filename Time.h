#pragma once
#include "Triad.h"
#include <string>

class Time : public Triad
{
public:
    Time();

    Time(unsigned int h,
        unsigned int m,
        unsigned int s);

    Time(const string& str);

    Time(unsigned int totalSeconds);

    Time(const Time& other);

    int DifferenceInSeconds(
        const Time& other) const;

    void AddSeconds(int seconds);

    void SubtractSeconds(int seconds);

    bool Equals(const Time& other) const;

    bool Before(const Time& other) const;

    bool After(const Time& other) const;

    unsigned int ToSeconds() const;

    unsigned int ToMinutes() const;

    Time& operator=(const Time& other);

    virtual void IncreaseByOne() override;

    virtual void Input() override;

    virtual void Print() const override;
};