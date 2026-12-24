// Problem #19: Circle Area Through Diameter (Lesson #35)

#include <iostream>
#include <cmath>
using namespace std;

float circleAreaByDiameter(float d) {
    const float PI = 3.141592653589793238;
    return (PI * pow(d, 2)) / 4;
}

int main() {
    float d;
    cout << "Please enter diameter d?\n";
    cin >> d;

    cout << "Circle Area = " << circleAreaByDiameter(d) << endl;
    return 0;
}
