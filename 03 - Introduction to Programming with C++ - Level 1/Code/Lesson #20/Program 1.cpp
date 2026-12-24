// Lesson #20 - Example: Arithmetic Operations on Fixed Integers (A = 10, B = 20)

#include <iostream>
using namespace std;

int main()
{
    int A = 10, B = 20;

    cout << "A + B = " << A + B << endl; // 30
    cout << "A - B = " << A - B << endl; // -10
    cout << "A * B = " << A * B << endl; // 200
    cout << "A / B = " << A / B << endl; // 0 (integer division truncates 0.5 -> 0)
    cout << "A % B = " << A % B << endl; // 10 (remainder of 10 / 20 is 10)

    return 0;
}
