// Lesson #19 - ⚠️ 3. Scientific Notation, Overflow vs. Truncation & Range Errors

#include <iostream>
using namespace std;

int main()
{
    double distance = 56E12; // 56E12 is equal to 56 * 10^12
    cout << distance << endl;

    short d = 3434233;       // Error! Out of range (short max is 32,767)
    cout << d << endl;

    unsigned int a = -10;    // Error! unsigned can only store 0 and positive numbers
    cout << a << endl;

    return 0;
}
