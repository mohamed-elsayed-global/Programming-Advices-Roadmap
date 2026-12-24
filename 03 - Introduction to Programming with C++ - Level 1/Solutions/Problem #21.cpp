// Problem #21: Circle Area Along the Circumference (Lesson #35)

#include <iostream>
#include <cmath>
using namespace std;

float circleAreaByCircumference(float l) {
    const float PI = 3.141592653589793238;
    return pow(l, 2) / (4 * PI);
}

int main() {
    float l;
    cout << "Please enter circumference l?\n";
    cin >> l;

    cout << "Circle Area = " << circleAreaByCircumference(l) << endl;
    return 0;
}
