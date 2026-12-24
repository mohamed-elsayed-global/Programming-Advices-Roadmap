// Lesson #36 - 🔹 Example 2: Global Variable + Scope Resolution Operator (::)

#include <iostream>
#include <string>
using namespace std;

int x = 300; // Global variable

void MyFunction1()
{
    int x = 500; // Local to MyFunction1
    cout << "The value of x inside function is: " << x << endl;
}

int main()
{
    int x = 10; // Local to main
    cout << "The local value of x inside Main is: " << x << endl;
    MyFunction1();

    ::x++; // Modifies the global variable x directly (300 -> 301)
    cout << "The global value of x is: " << ::x << endl;

    return 0;
}
