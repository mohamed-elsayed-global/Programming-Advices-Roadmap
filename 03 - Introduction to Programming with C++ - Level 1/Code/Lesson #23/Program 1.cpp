// Lesson #23 - 🧪 2. Lesson Example & Crucial Execution Note

#include <iostream>
using namespace std;

int main()
{
    int A = 10, B = 20;

    A += B; // A = A + B  --> A becomes 30
    cout << "A = " << A << endl;

    A -= B; // A = A - B  --> A becomes 10 (uses 30, NOT original 10!)
    cout << "A = " << A << endl;

    A *= B; // A = A * B  --> A becomes 200
    cout << "A = " << A << endl;

    A /= B; // A = A / B  --> A becomes 10
    cout << "A = " << A << endl;

    A %= B; // A = A % B  --> A becomes 10
    cout << "A = " << A << endl;

    return 0;
}
