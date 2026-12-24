// Lesson #53 - 🟢 My Solution

#include <iostream>
using namespace std;

int main()
{
    int Number, Sum = 0;
    cout << "Enter your 5 Numbers?" << endl;

    for (int i = 0; i <= 4; i++) {

        cin >> Number;

        if (Number >= 50) {
            continue;
        }

        Sum += Number;
    }

    cout << "Sum = " << Sum << endl;
    
    return 0;
}
