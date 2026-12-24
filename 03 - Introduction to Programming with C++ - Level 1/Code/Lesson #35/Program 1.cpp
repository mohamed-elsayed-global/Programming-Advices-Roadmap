// Lesson #35 - 🔹 Example 1: Function Without Parameters (Reading Input Inside)

#include <iostream>
#include <string>
using namespace std;

int MySumFunction() {
    int Num1, Num2;

    cout << "Please Enter Number1?" << endl;
    cin >> Num1;

    cout << "Please Enter Number2?" << endl;
    cin >> Num2;

    return Num1 + Num2;
}

int main() {
    cout << MySumFunction() << endl;

    return 0;
}
