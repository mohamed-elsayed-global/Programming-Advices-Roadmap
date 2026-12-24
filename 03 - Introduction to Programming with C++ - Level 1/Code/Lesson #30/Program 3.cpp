// Lesson #30 - 🔹 Example 3: Converting Numbers to string

#include <iostream>
#include <string>
using namespace std;

int main() {
    int Num1 = 123;
    double Num2 = 18.99;

    string St1 = to_string(Num1);
    string St2 = to_string(Num2);

    cout << St1 << endl; // Outputs: "123"
    cout << St2 << endl; // Outputs: "18.990000"

    return 0;
}
