// Problem #41: Weeks and Days

#include <iostream>
using namespace std;

float ReadNumberOfHours()
{
    float NumberOfHours;
    cout << "Please enter the number of hours?" << endl;
    cin >> NumberOfHours;
    return NumberOfHours;
}

float HoursToDays(float NumberOfHours)
{
    return NumberOfHours / 24;
}

float DaysToWeeks(float NumberOfDays)
{
    return NumberOfDays / 7;
}

int main()
{
    float NumberOfDays = HoursToDays(ReadNumberOfHours());

    cout << DaysToWeeks(NumberOfDays) << " Weeks" << endl;
    cout << NumberOfDays << " Days" << endl;

    return 0;
}
