// Problem #25: Read Until Age Between 18 and 45

#include <iostream>
using namespace std;

bool ValidateNumberInRange(int Number, int From, int To)
{
    return (Number >= From && Number <= To);
}

int ReadUntilAgeInRange(int From, int To)
{
    int Age;

    do
    {
        cout << "Please enter your age between " << From << " and " << To << "?" << endl;
        cin >> Age;

        if (!ValidateNumberInRange(Age, From, To))
            cout << "Invalid Age" << endl;

    } while (!ValidateNumberInRange(Age, From, To));

    return Age;
}

int main()
{
    int Age = ReadUntilAgeInRange(18, 45);
    cout << "Valid Age: " << Age << endl;
    return 0;
}
