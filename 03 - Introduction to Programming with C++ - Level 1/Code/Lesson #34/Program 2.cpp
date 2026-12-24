// Lesson #34 - 🔹 Example 2: Using Return Values in Expressions & Composing Functions (floor / ceil)

#include <iostream>
#include <cmath>
using namespace std;

float MyFunction3() {
    float x = 10.5;
    float y = 20.3;
    return x * y; // Any code placed after this return statement will not execute
}

int main() {
    // 1. Direct arithmetic expression with a function call
    int sumWithBonus = MyFunction3() + 50;
    cout << sumWithBonus << endl;

    // 2. Assigning a float return value to an int (drops fractional part)
    int truncatedResult = MyFunction3();
    cout << truncatedResult << endl;

    // 3. Passing a function's return value directly into another function
    float flooredResult = floor(MyFunction3());
    float ceiledResult = ceil(MyFunction3());

    cout << flooredResult << endl;
    cout << ceiledResult << endl;

    return 0;
}
