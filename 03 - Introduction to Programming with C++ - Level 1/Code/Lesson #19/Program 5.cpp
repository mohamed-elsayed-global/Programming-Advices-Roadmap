// Lesson #19 - Homework 2: Sum of Three Numbers (Optimized Data Types)

#include <iostream>
using namespace std;

int main()
{
    int num1, num2, num3;

    cout << "Enter the first number?" << endl;
    cin >> num1;

    cout << "Enter the second number?\n";
    cin >> num2;

    cout << "Enter the third number?" << endl;
    cin >> num3;

    long long Sum = (long long)num1 + num2 + num3;

    cout << "--------------------------------------\n";
    cout << num1 << " + " << endl;
    cout << num2 << " + " << endl;
    cout << num3 << endl;
    cout << "--------------------------------------\n";
    cout << "Total= " << Sum << endl;

    return 0;
}
