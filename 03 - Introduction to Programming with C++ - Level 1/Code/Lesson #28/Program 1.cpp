// Lesson #28 - 🔹 Example 1: Basic Color Enumeration

#include <iostream>
using namespace std;

enum Color { Red, Green, Yellow, Blue };

int main() {
    Color MyColor;

    MyColor = Color::Yellow;

    cout << "Color is: " << MyColor << endl; // Outputs: 2

    return 0;
}
