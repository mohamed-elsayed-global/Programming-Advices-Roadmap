// Problem #3: Check Odd or Even Number

#include <iostream>
using namespace std;

enum enNumberType { Odd = 1, Even = 2 };

int ReadNumber()
{
    int Number;
    cout << "Please enter a number?" << endl;
    cin >> Number;
    return Number;
}

enNumberType CheckNumberType(int Number)
{
    if (Number % 2 == 0)
        return enNumberType::Even;
    else
        return enNumberType::Odd;
}

void PrintNumberType(enNumberType NumberType)
{
    if (NumberType == enNumberType::Even)
        cout << "Even" << endl;
    else
        cout << "ODD" << endl;
}

int main()
{
    PrintNumberType(CheckNumberType(ReadNumber()));
    return 0;
}
