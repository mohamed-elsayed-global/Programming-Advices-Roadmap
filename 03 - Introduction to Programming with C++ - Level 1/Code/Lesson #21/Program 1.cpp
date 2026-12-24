// Lesson #21 - Example 1: Postfix Form on Standalone Lines (A++, B--)

#include <iostream>
using namespace std;

int main()
{
    int A = 10, B = 20;

    A++; // Same as A = A + 1
    B--; // Same as B = B - 1

    cout << "A = " << A << endl; // A = 11
    cout << "B = " << B << endl; // B = 19

    return 0;
}
