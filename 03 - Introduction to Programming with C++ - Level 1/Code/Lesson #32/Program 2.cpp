// Lesson #32 - 🔹 Example 2: Calling Multiple Procedures in main()

#include <iostream>
using namespace std;

void myFunction()
{
    cout << "This is my first function, it got executed :-)" << endl;
}

void MyFunction2()
{
    cout << "*******************" << endl;
}

int main()
{
    myFunction();
    MyFunction2();

    return 0;
}
