// Problem #6: Full Name (Concatenation)

#include <iostream>
#include <string>
using namespace std;

struct stName
{
    string FirstName;
    string LastName;
};

stName ReadName()
{
    stName Name;
    cout << "Please enter your first name?" << endl;
    getline(cin, Name.FirstName);
    cout << "Please enter your last name?" << endl;
    getline(cin, Name.LastName);
    return Name;
}

string GetFullName(stName Name)
{
    return Name.FirstName + " " + Name.LastName;
}

int main()
{
    cout << GetFullName(ReadName()) << endl;
    return 0;
}
