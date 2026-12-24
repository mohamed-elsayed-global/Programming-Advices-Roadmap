// Problem #26: Print Numbers from 1 to N (Lesson #50)

#include <iostream>
using namespace std;

int main()
{
    short N;

    cout << "Please enter the value of N?" << endl;
    cin >> N;

    int i = 1;
    while(i <= N){
        cout << i << endl;
        i++;
    }
    
    return 0;
}
