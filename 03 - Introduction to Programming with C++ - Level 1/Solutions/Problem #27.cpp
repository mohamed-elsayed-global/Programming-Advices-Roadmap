// Problem #27: Print Numbers from N to 1 (Lesson #50)

#include <iostream>
using namespace std;

int main()
{
    short N;

    cout << "Please enter the value of N?" << endl;
    cin >> N;

    int i = N;
    while (i > 0) {
        cout << i << endl;
        i--;
    }
    
    return 0;
}
