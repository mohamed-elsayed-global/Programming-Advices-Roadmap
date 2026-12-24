// Problem #37: Sum Until `-99` (Sentinel-Controlled Loop) (Lesson #50)

#include <iostream>
using namespace std;

int main()
{
    int Number = 0, Sum = 0;

    cout << "Please enter your Number?" << endl;
    cin >> Number;

    while (Number != -99) {
        Sum += Number;
        cout << "Please enter your Number?" << endl;
        cin >> Number;
    }

    cout << "Sum = " << Sum << endl;
    return 0;
}
