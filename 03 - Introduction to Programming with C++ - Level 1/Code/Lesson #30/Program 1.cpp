// Lesson #30 - 🔹 Example 1: Converting double to int (Implicit vs. Explicit)

#include <iostream>
using namespace std;

int main() {
    int Num1;
    double Num2 = 18.99;

    Num1 = Num2;        // Implicit conversion from double to int
    Num1 = (int)Num2;   // Explicit conversion (C-style cast)
    Num1 = int(Num2);   // Explicit conversion (function-style cast)

    cout << Num1 << endl; // Outputs: 18

    return 0;
}
