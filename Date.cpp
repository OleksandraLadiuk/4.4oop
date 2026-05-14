#include "Date.h"
#include <cstdio>

Date::Date() : Triad()
{
}

Date::Date(unsigned int year,
    unsigned int month,
    unsigned int day)
    : Triad(year, month, day)
{
}

Date::Date(const string& str)
{
    sscanf_s(
        str.c_str(),
        "%u.%u.%u",
        &first,
        &second,
        &third
    );
}

Date::Date(const Date& other)
{
    first = other.first;
    second = other.second;
    third = other.third;
}

bool Date::IsLeapYear() const
{
    return
        (first % 4 == 0 &&
            first % 100 != 0)
        ||
        (first % 400 == 0);
}

void Date::AddDays(int days)
{
    while (days > 0)
    {
        third++;

        if (third > 30)
        {
            third = 1;
            second++;

            if (second > 12)
            {
                second = 1;
                first++;
            }
        }

        days--;
    }
}

void Date::SubtractDays(int days)
{
    while (days > 0)
    {
        if (third > 1)
        {
            third--;
        }
        else
        {
            third = 30;

            if (second > 1)
            {
                second--;
            }
            else
            {
                second = 12;
                first--;
            }
        }

        days--;
    }
}

bool Date::Equals(const Date& other) const
{
    return
        first == other.first &&
        second == other.second &&
        third == other.third;
}

bool Date::Before(const Date& other) const
{
    if (first != other.first)
        return first < other.first;

    if (second != other.second)
        return second < other.second;

    return third < other.third;
}

bool Date::After(const Date& other) const
{
    return !Before(other)
        && !Equals(other);
}

Date& Date::operator=(const Date& other)
{
    if (this != &other)
    {
        first = other.first;
        second = other.second;
        third = other.third;
    }

    return *this;
}

void Date::IncreaseByOne()
{
    AddDays(1);
}

void Date::Input()
{
    string str;

    cout << "Enter date (yyyy.mm.dd): ";

    cin >> str;

    sscanf_s(
        str.c_str(),
        "%u.%u.%u",
        &first,
        &second,
        &third
    );
}

void Date::Print() const
{
    cout
        << first << "."
        << second << "."
        << third << endl;
}