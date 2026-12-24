// Problem #29: Sum Even Numbers from 1 to N (Lesson #50)

#include <iostream>
using namespace std;

int main()
{
    short N;
    int SumEven = 0;

    cout << "Please enter the value of N?" << endl;
    cin >> N;

    int i = 0;
    while (i <= N) {
        SumEven += i;
        i = i + 2;
    }

    cout << SumEven;
    
    return 0;
}
