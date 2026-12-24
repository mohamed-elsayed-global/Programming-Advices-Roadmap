// Lesson #37 - 💻 2. Homework Solution (Swapping Two Numbers By-Reference)

#include <iostream>
using namespace std;

void swapNumbers(int &Num1, int &Num2) {
    int Temp = Num1;
    Num1 = Num2;
    Num2 = Temp;

    cout << "\nAfter Swap inside swapNumbers function:\n";
    cout << "Num1 = " << Num1 << endl;
    cout << "Num2 = " << Num2 << endl;
}

int main() {
    int Num1, Num2;
    cout << "Please enter Number 1?\n";
    cin >> Num1;
    cout << "Please enter Number 2?\n";
    cin >> Num2;

    cout << "\nBefore Swap:\n";
    cout << "Num1 = " << Num1 << endl;
    cout << "Num2 = " << Num2 << endl;

    swapNumbers(Num1, Num2);

    cout << "\nAfter Swap inside main function:\n";
    cout << "Num1 = " << Num1 << endl;
    cout << "Num2 = " << Num2 << endl;
    return 0;
}
