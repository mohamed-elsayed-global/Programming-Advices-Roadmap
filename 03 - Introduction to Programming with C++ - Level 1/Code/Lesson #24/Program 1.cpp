// Lesson #24 - What Happens If You Try (A = B) Inside cout?

#include <iostream>
using namespace std;

int main()
{
    int A = 10, B = 20;

    // ❌ WRONG: Accidentally using = instead of ==
    cout << (A = B) << endl; // Overwrites A to 20, and prints 20 (NOT 0 or 1)!
    cout << "A is now: " << A << endl; // Prints 20 — original value of A (10) is lost!

    return 0;
}
