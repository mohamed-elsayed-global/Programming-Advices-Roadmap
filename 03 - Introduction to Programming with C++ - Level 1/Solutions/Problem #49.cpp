// Problem #49: ATM PIN (Lesson #42)

#include <iostream>
using namespace std;

bool CheckPIN(short PIN_User) {

    short PIN_Code = 1234;

    if (PIN_User == PIN_Code) {

        return true;
    }
    else {
        cout << "Wrong Password" << endl;
        return false;
    }

}

int main()
{
    float UserBalance = 7500;
    short PIN_User;

    cout << "Please enter PIN Code?" << endl;
    cin >> PIN_User;

    if (CheckPIN(PIN_User) == 1) {

        cout << "Your Balance is: " << UserBalance << endl;

    }

    return 0;
}
