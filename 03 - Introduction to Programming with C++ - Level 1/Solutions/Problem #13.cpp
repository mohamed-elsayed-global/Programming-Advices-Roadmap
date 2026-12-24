// Problem #13: Maximum of Three Numbers

#include <iostream>
using namespace std;

void ReadNumbers(int& A, int& B, int& C)
{
    cout << "Please enter A?" << endl;
    cin >> A;
    cout << "Please enter B?" << endl;
    cin >> B;
    cout << "Please enter C?" << endl;
    cin >> C;
}

int MaxOfThreeNumbers(int A, int B, int C)
{
    // Assume A is the max, then let B and C challenge it
    int Max = A;

    if (B > Max)
        Max = B;

    if (C > Max)
        Max = C;

    return Max;
}

int main()
{
    int A, B, C;
    ReadNumbers(A, B, C);
    cout << "The max number is: " << MaxOfThreeNumbers(A, B, C) << endl;
    return 0;
}
