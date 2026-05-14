#pragma once
#include "Triad.h"
#include <string>

class Date : public Triad
{
public:
    Date();
    Date(unsigned int year,
        unsigned int month,
        unsigned int day);

    Date(const string& str);

    Date(const Date& other);

    bool IsLeapYear() const;

    void AddDays(int days);

    void SubtractDays(int days);

    bool Equals(const Date& other) const;

    bool Before(const Date& other) const;

    bool After(const Date& other) const;

    Date& operator=(const Date& other);

    virtual void IncreaseByOne() override;

    virtual void Input() override;

    virtual void Print() const override;
};