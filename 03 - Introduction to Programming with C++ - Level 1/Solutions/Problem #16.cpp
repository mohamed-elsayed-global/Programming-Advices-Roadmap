// Problem #16: Rectangle Area Through Diagonal & Side (Lesson #35)

#include <iostream>
#include <cmath>
using namespace std;

float rectangleAreaByDiagonal(float a, float d) {
    return a * sqrt(pow(d, 2) - pow(a, 2));
}

int main() {
    float a, d;
    cout << "Please enter side a?\n";
    cin >> a;
    cout << "Please enter diagonal d?\n";
    cin >> d;

    cout << "Rectangle Area = " << rectangleAreaByDiagonal(a, d) << endl;
    return 0;
}
