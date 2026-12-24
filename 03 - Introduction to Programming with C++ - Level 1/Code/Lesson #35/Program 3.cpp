// Lesson #35 - 🔹 Example 3: Function With Parameters (Reading Input in main())

#include <iostream>
#include <string>
using namespace std;

int MySumFunction(int Num1, int Num2) {
    return Num1 + Num2;
}

int main() {
    int Num1, Num2;
    cin >> Num1;
    cin >> Num2;

    cout << MySumFunction(Num1, Num2) << endl;

    return 0;
}
