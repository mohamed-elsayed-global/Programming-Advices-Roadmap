// Lesson #24 - Example B: Comparing Equal Values in Visual Studio (A = 20, B = 20)

#include <iostream>
using namespace std;

int main()
{
    int A = 20, B = 20;

    cout << (A == B) << endl; // 1
    cout << (A != B) << endl; // 0
    cout << (A > B) << endl;  // 0
    cout << (A < B) << endl;  // 0
    cout << (A >= B) << endl; // 1
    cout << (A <= B) << endl; // 1

    return 0;
}
