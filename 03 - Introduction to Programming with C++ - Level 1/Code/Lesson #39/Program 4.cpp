// Lesson #39 - 🔹 Example 4: Declaring First, Assigning Later

#include <iostream>
using namespace std;
int main()
{
    int x[5];

    x[0] = 10;
    x[1] = 20;

    cout << x[0] + x[1] << endl; // Prints 30

    return 0;
}
