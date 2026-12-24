// Problem #12: Maximum of Two Numbers

#include <iostream>
using namespace std;

void ReadNumbers(int& Number1, int& Number2)
{
    cout << "Please enter Number 1?" << endl;
    cin >> Number1;
    cout << "Please enter Number 2?" << endl;
    cin >> Number2;
}

int MaxOfTwoNumbers(int Number1, int Number2)
{
    if (Number1 > Number2)
        return Number1;
    else
        return Number2;
}

int main()
{
    int Number1, Number2;
    ReadNumbers(Number1, Number2);
    cout << "The max number is: " << MaxOfTwoNumbers(Number1, Number2) << endl;
    return 0;
}
