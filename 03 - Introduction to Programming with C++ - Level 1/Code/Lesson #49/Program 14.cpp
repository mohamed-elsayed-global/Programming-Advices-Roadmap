// Lesson #49 - 🔹 Solution 4: Growing Number Triangle (1 up to 1..10)

#include <iostream>
using namespace std;

int main() {

    for (int i = 1; i <= 10; i++)
    {
        for (int j = 1; j <= i; j++)
        {
            cout << j << " ";
        }

        cout << "\n";
    }

    return 0;
}
