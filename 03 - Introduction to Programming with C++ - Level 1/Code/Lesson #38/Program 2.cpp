// Lesson #38 - 💻 2. Homework Solution (Personal Info Card)

#include <iostream>
#include <string>
using namespace std;

struct strInfo {
    string FullName;
    short Age;
    string City;
    string Country;
    int MonthlySalary;
    int YearlySalary = 12 * MonthlySalary;
    char Gender;
    bool Married;
};

void ReadInfo(strInfo &Info) {
    cout << "Enter Your Full Name :-\n";
    getline(cin, Info.FullName);
    cout << "Enter Your Age :-\n";
    cin >> Info.Age;
    cout << "Enter Your City :-\n";
    cin >> Info.City;
    cout << "Enter Your Country :-\n";
    cin >> Info.Country;
    cout << "Enter Your Monthly Salary :-\n";
    cin >> Info.MonthlySalary;
    cout << "Enter Your Gender ( M OR F ) :-\n";
    cin >> Info.Gender;
    cout << "Enter Your Marital Status ( 0 OR 1 ) :-\n";
    cin >> Info.Married;
}

void PrintInfo(strInfo Info) {

    cout << "\n**********************************\n";

    cout << "Full Name : " << Info.FullName << endl;
    cout << "Age : " << Info.Age << endl;
    cout << "City : " << Info.City << endl;
    cout << "Country : " << Info.Country << endl;
    cout << "Monthly Salary:  " << Info.MonthlySalary << endl;
    cout << "Yearly Salary : " << Info.YearlySalary << endl;
    cout << "Gender : " << Info.Gender << endl;
    cout << "Married : " << Info.Married << endl;

    cout << "\n**********************************\n";
}

int main() {
    
    strInfo Person1Info;
    ReadInfo(Person1Info);
    PrintInfo(Person1Info);

    return 0;
}
