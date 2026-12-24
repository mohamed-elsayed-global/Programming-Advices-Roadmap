// Lesson #41 - 💻 2. Homework Solution (Arrays + Structures + Functions)

#include <iostream>
using namespace std;

struct strInfo {
    string FirstName;
    string LastName;
    short Age;
    string Phone;
};

void ReadInfo(strInfo &Person) {
    cout << "Please enter First Name?\n";
    cin >> Person.FirstName;

    cout << "Please enter Last Name?\n";
    cin >> Person.LastName;

    cout << "Please enter Age?\n";
    cin >> Person.Age;

    cout << "Please enter Phone?\n";
    cin >> Person.Phone;
}

void PrintInfo(strInfo Person) {
    cout << "\n****************************************\n";

    cout << "First Name: " << Person.FirstName << endl;
    cout << "Last Name: " << Person.LastName << endl;
    cout << "Age: " << Person.Age << endl;
    cout << "Phone: " << Person.Phone << endl;

    cout << "\n****************************************\n";
}

void ReadPersonsInfo(strInfo Persons[2]) {

    ReadInfo(Persons[0]);
    ReadInfo(Persons[1]);
}

void PrintPersonsInfo(strInfo Persons[2]) {
    PrintInfo(Persons[0]);
    PrintInfo(Persons[1]);
}

int main()
{
    strInfo Persons[2];
    ReadPersonsInfo(Persons);
    PrintPersonsInfo(Persons);

    return 0;
}
