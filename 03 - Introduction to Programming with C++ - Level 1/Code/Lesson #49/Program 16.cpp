// Lesson #49 - 🔹 Solution 6: Shifting Start Number Triangle (1..10 down to 10)

#include <iostream>
using namespace std;

int main() {

    for (int i = 1; i <= 10; i++)
    {
        for (int j = i; j <= 10; j++)
        {
            cout << j << " ";
        }

        cout << "\n";
    }

    return 0;
}
