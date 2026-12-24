// Lesson #37 - 🔹 Example 3: Viewing Value vs. Memory Address (&)

#include <iostream>
using namespace std;
int main()
{
    int Num1;
    Num1 = 1000;

    cout << Num1 << endl;   // Prints: 1000
    cout << &Num1 << endl;  // Prints: 000000E2995AFC84 (hexadecimal address)
}
