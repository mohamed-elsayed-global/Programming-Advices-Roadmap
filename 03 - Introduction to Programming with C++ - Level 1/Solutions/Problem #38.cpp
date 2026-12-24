// Problem #38: Is Prime Number?

#include <iostream>
using namespace std;

enum enPrimeNotPrime { Prime = 1, NotPrime = 2 };

int ReadPositiveNumber()
{
    int Number;

    do
    {
        cout << "Please enter a positive number?" << endl;
        cin >> Number;
    } while (Number <= 0);

    return Number;
}

enPrimeNotPrime CheckPrime(int Number)
{
    // 1 is not a prime number
    if (Number < 2)
        return enPrimeNotPrime::NotPrime;

    // No divisor of Number can be larger than its half
    for (int Counter = 2; Counter <= Number / 2; Counter++)
    {
        if (Number % Counter == 0)
            return enPrimeNotPrime::NotPrime;
    }

    return enPrimeNotPrime::Prime;
}

void PrintNumberType(enPrimeNotPrime Type)
{
    if (Type == enPrimeNotPrime::Prime)
        cout << "Prime" << endl;
    else
        cout << "Not Prime" << endl;
}

int main()
{
    PrintNumberType(CheckPrime(ReadPositiveNumber()));
    return 0;
}
