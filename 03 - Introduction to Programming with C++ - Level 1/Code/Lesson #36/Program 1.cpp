// Lesson #36 - 🔹 Example 1: Local Variables in Different Scopes

#include <iostream>
#include <string>
using namespace std;

void MyFunction1()
{
    int x = 500;
    cout << "The value of x inside function is: " << x << endl;
}

int main()
{
    int x = 10;
    cout << "The local value of x inside Main is: " << x << endl;
    MyFunction1();

    return 0;
}
