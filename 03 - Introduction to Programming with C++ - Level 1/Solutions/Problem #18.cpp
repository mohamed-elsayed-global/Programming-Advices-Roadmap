// Problem #18: Circle Area Calculation (Lesson #35)

#include <iostream>
#include <cmath>
using namespace std;

float circleArea(float r) {
    const float PI = 3.141592653589793238;
    return PI * pow(r, 2);
}

int main() {
    float r;
    cout << "Please enter radius r?\n";
    cin >> r;

    cout << "Circle Area = " << circleArea(r) << endl;
    return 0;
}
