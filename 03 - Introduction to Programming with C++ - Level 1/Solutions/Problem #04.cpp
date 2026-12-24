// Problem #4: Hiring Decision - Hire a Driver Case 1 (Age & Driver License) (Lesson #42)

#include <iostream>
using namespace std;

void CheckHireCase(short Age, bool DriverLicense) {

    if (Age > 21 && DriverLicense == 1) {

        cout << "Hired" << endl;
    }
    else {
        cout << "Rejected" << endl;
    }

}

int main()
{
    short Age;
    bool DriverLicense;

    cout << "Please enter your Age?" << endl;
    cin >> Age;
    cout << "Do you have Driver License (0 OR 1 ) ?" << endl;
    cin >> DriverLicense;
    
    CheckHireCase(Age, DriverLicense);

    return 0;
}
