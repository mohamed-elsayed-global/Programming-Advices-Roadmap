// Lesson #25 - Example 1: Basic Logical Operations (bool A = 1, B = 0)

#include <iostream>
using namespace std;

int main()
{
    bool A = 1, B = 0;

    cout << (A && B) << endl;    // 0
    cout << (A || B) << endl;    // 1
    cout << !A << endl;          // 0
    cout << !B << endl;          // 1
    cout << !(A && B) << endl;   // 1
    cout << !(A || B) << endl;   // 0

    return 0;
}
