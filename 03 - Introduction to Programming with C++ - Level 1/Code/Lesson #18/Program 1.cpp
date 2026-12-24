// Lesson #18 - Example: Reading a char and an int

#include <iostream>
using namespace std;

int main()
{
    char MyChar;
    int MyNumber;

    cout << "Please enter a char?" << endl;
    cin >> MyChar;

    cout << "Please enter a Number?" << endl;
    cin >> MyNumber;

    cout << "You entered char:" << MyChar << " and Number: " << MyNumber << endl;

    return 0;
}
