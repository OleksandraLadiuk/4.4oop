#pragma once
#include <iostream>

using namespace std;

class Triad
{
protected:
    unsigned int first;
    unsigned int second;
    unsigned int third;

public:
    Triad();
    Triad(unsigned int a, unsigned int b, unsigned int c);

    virtual ~Triad();

    unsigned int GetFirst() const;
    unsigned int GetSecond() const;
    unsigned int GetThird() const;

    void SetFirst(unsigned int value);
    void SetSecond(unsigned int value);
    void SetThird(unsigned int value);

    virtual void IncreaseByOne() = 0;

    virtual void Input() = 0;
    virtual void Print() const = 0;
};