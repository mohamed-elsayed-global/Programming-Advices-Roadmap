// Problem #11: Average Calculation & Conditional Pass / Fail (Lesson #42)

#include <iostream>
using namespace std;

float MarkCalculation() {

    short Mark1, Mark2, Mark3;

    cout << "Please enter Mark1?" << endl;
    cin >> Mark1;
    cout << "Please enter Mark2?" << endl;
    cin >> Mark2;
    cout << "Please enter Mark3?" << endl;
    cin >> Mark3;
    float Average = (Mark1 + Mark2 + Mark3) / 3.0f;

    cout << "Average of entered Marks = " << Average << endl;

    return Average;

}

void CheckAverage(float Average) {

    if (Average >= 50) {

        cout << "PASS" << endl;
    }
    else {
        cout << "FAILED" << endl;
    }

}

int main()
{

    CheckAverage(MarkCalculation());

    return 0;
}
