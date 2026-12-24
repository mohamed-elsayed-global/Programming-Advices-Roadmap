// Problem #31: Power of 2, 3, 4 (Lesson #35)

#include <iostream>
#include <string>
using namespace std;

float powerTwo(float Number) {

    return Number * Number;
}

float powerThree(float Number) {

    return Number * Number * Number;
}

float powerFour(float Number) {

    return Number * Number * Number * Number;
}

int main()
{
    float Number;
    cout << "Enter your Number?" << endl;
    cin >> Number;

    cout << "Power of 2 for the Number = " << powerTwo(Number) << endl;
    cout << "Power of 3 for the Number = " << powerThree(Number) << endl;
    cout << "Power of 4 for the Number = " << powerFour(Number) << endl;

    return 0;
}
