// Lesson #49 - 🔹 Homework 2: Inverted Star Triangle (10 down to 1 stars)

#include <iostream>
using namespace std;

int main()
{
    for (int i = 1; i <= 10; i++)
    {
        for (int j = 10; j >= i; j--)
        {
            cout << "*";
        }

        cout << "\n";
    }

	return 0;
}
