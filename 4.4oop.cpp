#include <iostream>
#include <typeinfo>

#include "Date.h"
#include "Time.h"

using namespace std;

void ShowObject(Triad& obj)
{
    cout << "\nPolymorphic call:" << endl;

    cout << "Real type: "
        << typeid(obj).name()
        << endl;

    obj.Print();

    obj.IncreaseByOne();

    cout << "After IncreaseByOne:" << endl;

    obj.Print();
}

int main()
{
    cout << "========== DATE =========="
        << endl;

    Date d1;

    d1.Input();

    cout << "\nEntered date:" << endl;

    d1.Print();

    cout << "\nLeap year: ";

    if (d1.IsLeapYear())
        cout << "YES";
    else
        cout << "NO";

    cout << endl;

    int days;

    cout << "\nEnter days to add: ";

    cin >> days;

    d1.AddDays(days);

    cout << "After adding days:"
        << endl;

    d1.Print();

    cout << "\nEnter days to subtract: ";

    cin >> days;

    d1.SubtractDays(days);

    cout << "After subtracting days:"
        << endl;

    d1.Print();

    cout << "\n========== SECOND DATE =========="
        << endl;

    Date d2;

    d2.Input();

    cout << "\nDate comparison:"
        << endl;

    if (d1.Equals(d2))
        cout << "Dates are equal"
        << endl;
    else if (d1.Before(d2))
        cout << "First date is BEFORE second"
        << endl;
    else
        cout << "First date is AFTER second"
        << endl;

    cout << "\n========== TIME =========="
        << endl;

    Time t1;

    t1.Input();

    cout << "\nEntered time:"
        << endl;

    t1.Print();

    int sec;

    cout << "\nEnter seconds to add: ";

    cin >> sec;

    t1.AddSeconds(sec);

    cout << "After adding seconds:"
        << endl;

    t1.Print();

    cout << "\nEnter seconds to subtract: ";

    cin >> sec;

    t1.SubtractSeconds(sec);

    cout << "After subtracting seconds:"
        << endl;

    t1.Print();

    cout << "\nTime in seconds: "
        << t1.ToSeconds()
        << endl;

    cout << "Time in minutes: "
        << t1.ToMinutes()
        << endl;

    cout << "\n========== SECOND TIME =========="
        << endl;

    Time t2;

    t2.Input();

    cout << "\nDifference in seconds: "
        << t1.DifferenceInSeconds(t2)
        << endl;

    cout << "\nTime comparison:"
        << endl;

    if (t1.Equals(t2))
        cout << "Times are equal"
        << endl;
    else if (t1.Before(t2))
        cout << "First time is BEFORE second"
        << endl;
    else
        cout << "First time is AFTER second"
        << endl;

    cout << "\n========== POLYMORPHISM =========="
        << endl;

    Triad* arr[4];

    arr[0] = &d1;
    arr[1] = &d2;
    arr[2] = &t1;
    arr[3] = &t2;

    for (int i = 0; i < 4; i++)
    {
        cout << "\nObject #" << i + 1
            << endl;

        cout << "Real type: "
            << typeid(*arr[i]).name()
            << endl;

        arr[i]->Print();

        arr[i]->IncreaseByOne();

        cout << "After IncreaseByOne:"
            << endl;

        arr[i]->Print();
    }

    cout << "\n========== FUNCTION WITH BASE CLASS REFERENCE =========="
        << endl;

    ShowObject(d1);

    ShowObject(t1);

    return 0;
}