// Lesson #21 - Example 2: Prefix Form in Visual Studio (++A, --B)

#include <iostream>
using namespace std;

int main()
{
    int A = 10, B = 20;

    ++A; // Same result as A++ when on its own line
    --B; // Same result as B-- when on its own line

    cout << "A = " << A << endl; // A = 11
    cout << "B = " << B << endl; // B = 19

    return 0;
}
