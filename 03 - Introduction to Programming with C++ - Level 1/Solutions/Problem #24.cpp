// Problem #24: Validate Age Between 18 and 45 (Lesson #42)

#include <iostream>
using namespace std;

void CheckAge(short Age) {

    if (Age >= 18 && Age <= 45) {

        cout << "Valid Age" << endl;
    }
    else {
        cout << "Invalid Age" << endl;
    }

}

int main()
{
    short Age;

    cout << "Please enter your Age?" << endl;
    cin >> Age;

    CheckAge(Age);

    return 0;
}
