// Lesson #22 - 🧪 3. Lesson Example & Line-by-Line Trace

#include <iostream>
using namespace std;

int main()
{
    int A = 10;
    int B = A++; // B will take the old value of A (10), then A will increase by 1 (11)

    cout << "B = " << B << endl; // B = 10
    cout << "A = " << A << endl; // A = 11 (Note: lesson slide had a typo printing "B = " label for A)

    B = ++A; // A will increase by 1 first (12), then B will take the new value (12)
    cout << "B = " << B << endl; // B = 12
    cout << "A = " << A << endl; // A = 12

    return 0;
}
