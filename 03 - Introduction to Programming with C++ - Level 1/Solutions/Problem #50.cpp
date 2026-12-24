// Problem #50: ATM PIN 3 Times (Capstone Problem) (Lesson #50)

#include <iostream>
using namespace std;

bool CheckPIN() {
    short PIN_User, PIN_Attempts = 0, PIN_Code = 1234;

    cout << "Please enter your PIN Code?" << endl;
    cin >> PIN_User;

    while (PIN_User != PIN_Code && PIN_Attempts != 2) {
        cout << "Wrong PIN, Please Enter your PIN again" << endl;
        cin >> PIN_User;
        PIN_Attempts += 1;
    }

    if (PIN_User == PIN_Code) {

        return true;
    }
    else {
        return false;
    }

}

int main()
{
    float UserBalance = 7500;

    if (CheckPIN() == 1) {

        cout << "Your Balance is: " << UserBalance << endl;

    }
    else {
        cout << "Card is locked!" << endl;
    }

    return 0;
}
