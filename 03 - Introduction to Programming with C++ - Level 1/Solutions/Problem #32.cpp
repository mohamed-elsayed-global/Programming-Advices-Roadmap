// Problem #32: Power of M (Number^M) (Lesson #50)

#include <iostream>
using namespace std;

int main()
{
    int Number, M;

    cout << "Please enter the value of your Base Number?" << endl;
    cin >> Number;
    cout << "Please enter the value of your Exponent M?" << endl;
    cin >> M;

    int PowerResult = 1;

    int i = 0;
    while (i < M) {

        PowerResult *= Number;
        i++;
    }

    cout << PowerResult;
    
    return 0;
}
