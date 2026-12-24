// Problem #15: Rectangle Area Calculation (Lesson #35)

#include <iostream>
using namespace std;

float rectangleArea(float a, float b) {
    return a * b;
}

int main() {
    float a, b;
    cout << "Please enter rectangle width a?\n";
    cin >> a;
    cout << "Please enter rectangle length b?\n";
    cin >> b;

    cout << "Rectangle Area = " << rectangleArea(a, b) << endl;
    return 0;
}
