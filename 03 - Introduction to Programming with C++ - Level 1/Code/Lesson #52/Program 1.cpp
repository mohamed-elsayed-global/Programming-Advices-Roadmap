// Lesson #52 - 💻 2. Lesson Code Example (Breaking at i == 3)

#include <iostream>
using namespace std;

int main()
{
    for (int i = 1; i <= 10; i++) {
        // condition to break
        if (i == 3)
        {
            break;
        }

        cout << i << endl;
    }

    return 0;
}
