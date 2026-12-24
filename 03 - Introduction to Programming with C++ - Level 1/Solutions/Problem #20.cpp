// Problem #20: Circle Area Inscribed in a Square (Lesson #35)

#include <iostream>
#include <cmath>
using namespace std;

float circleAreaInscribedInSquare(float A) {
    const float PI = 3.141592653589793238;
    return (PI * pow(A, 2)) / 4;
}

int main() {
    float A;
    cout << "Please enter square side A?\n";
    cin >> A;

    cout << "Circle Area = " << circleAreaInscribedInSquare(A) << endl;
    return 0;
}
