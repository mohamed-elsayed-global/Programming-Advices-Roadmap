// Lesson #53 - 💻 2. Lesson Code Example (Skipping 3)

#include <iostream>
using namespace std;

int main()
{
    for (int i = 1; i <= 5; i++)
    {
        // condition to continue
        if (i == 3)
        {
            continue;
        }

        cout << i << endl;
    }

    return 0;
}
