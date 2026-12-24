// Problem #23: Circle Area Described Around an Arbitrary Triangle (Lesson #35)

#include <iostream>
#include <cmath>
using namespace std;

float circleAreaByATriangle(float a, float b, float c) {
    const float PI = 3.141592653589793238;
    float p = (a + b + c) / 2;
    float T = (a * b * c) / (4 * sqrt(p * (p - a) * (p - b) * (p - c)));
    return PI * pow(T, 2);
}

int main() {
    float a, b, c;
    cout << "Please enter triangle side a?\n";
    cin >> a;
    cout << "Please enter triangle side b?\n";
    cin >> b;
    cout << "Please enter triangle side c?\n";
    cin >> c;

    cout << "Circle Area = " << circleAreaByATriangle(a, b, c) << endl;
    return 0;
}
