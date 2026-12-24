// Lesson #49 - 🔹 Solution 2: Inverted Star Triangle (10 down to 1)

#include <iostream>
using namespace std;

int main() {

    for (int i = 10; i >= 1; i--)
    {
        for (int j = 1; j <= i; j++)
        {
            cout << "*";
        }

        cout << "\n";
    }

    return 0;
}
