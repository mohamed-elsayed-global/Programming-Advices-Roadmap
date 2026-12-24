// Lesson #24 - Example A: Comparing Different Values (A = 10, B = 20)

#include <iostream>
using namespace std;

int main()
{
    int A = 10, B = 20;

    cout << (A == B) << endl; // 0
    cout << (A != B) << endl; // 1
    cout << (A > B) << endl;  // 0
    cout << (A < B) << endl;  // 1
    cout << (A >= B) << endl; // 0
    cout << (A <= B) << endl; // 1

    return 0;
}
