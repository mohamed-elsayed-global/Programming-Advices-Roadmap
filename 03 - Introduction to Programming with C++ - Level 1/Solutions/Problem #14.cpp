// Problem #14: Swap Two Numbers (Lesson #35)

#include <iostream>
using namespace std;

void swapNumbers(int Num1, int Num2) {
    int Temp = Num1;
    Num1 = Num2;
    Num2 = Temp;

    cout << "\nAfter Swap:\n";
    cout << Num1 << endl;
    cout << Num2 << endl;
}

int main() {
    int Num1, Num2;
    cout << "Please enter Number 1?\n";
    cin >> Num1;
    cout << "Please enter Number 2?\n";
    cin >> Num2;

    cout << "\nBefore Swap:\n";
    cout << Num1 << endl;
    cout << Num2 << endl;

    swapNumbers(Num1, Num2);
    return 0;
}
