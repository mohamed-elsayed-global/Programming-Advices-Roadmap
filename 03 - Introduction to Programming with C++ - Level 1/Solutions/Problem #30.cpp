// Problem #30: Factorial of N! (Lesson #50)

#include <iostream>
using namespace std;

int main()
{
    short N;
    int Factorial = 1;

    cout << "Please enter the value of N?" << endl;
    cin >> N;

    while (N < 0) {
        cout << "Wrong Number, Please Enter a Positive Number" << endl;
        cin >> N;
    }

    int i = N;
    while (i > 0) {

        Factorial *= i;
        i--;
    }

    cout << Factorial;
    
    return 0;
}
