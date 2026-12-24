// Problem #22: Circle Area Inscribed in an Isosceles Triangle (Lesson #35)

#include <iostream>
#include <cmath>
using namespace std;

float circleAreaByITriangle(float a, float b) {
    const float PI = 3.141592653589793238;
    return PI * (pow(b, 2) / 4) * ((2 * a - b) / (2 * a + b));
}

int main() {
    float a, b;
    cout << "Please enter triangle side a?\n";
    cin >> a;
    cout << "Please enter triangle base b?\n";
    cin >> b;

    cout << "Circle Area = " << circleAreaByITriangle(a, b) << endl;
    return 0;
}
