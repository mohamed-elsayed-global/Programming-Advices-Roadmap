// Problem #28: Sum Odd Numbers from 1 to N (Lesson #50)

#include <iostream>
using namespace std;

int main()
{
    short N;
    int SumOdd = 0;

    cout << "Please enter the value of N?" << endl;
    cin >> N;

    int i = 1;
    while (i <= N) {
        SumOdd += i;
        i = i + 2;
    }

    cout << SumOdd;
    
    return 0;
}
