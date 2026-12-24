// Lesson #19 - Homework 1: User Profile Card (Optimized Data Types)

#include <iostream>
using namespace std;

int main()
{
    string Name;
    unsigned short Age;
    string City;
    string Country;
    float MonthlySalary;
    char Gender;
    bool isMarried;

    cout << "Enter your name?" << endl;
    cin >> Name;

    cout << "Enter your age?\n";
    cin >> Age;

    cout << "Enter your city?\n";
    cin >> City;

    cout << "Enter your country?\n";
    cin >> Country;

    cout << "Enter your monthly salary?\n";
    cin >> MonthlySalary;

    cout << "Enter your gender ( M OR F )?\n";
    cin >> Gender;

    cout << "Are you Married ( 0 OR 1 )? " << endl;
    cin >> isMarried;

    double YearlySalary = 12 * MonthlySalary;

    cout << "*******************************\n";
    cout << "Name: " << Name << endl;
    cout << "Age: " << Age << " Years." << endl;
    cout << "City: " << City << endl;
    cout << "Country: " << Country << endl;
    cout << "Monthly Salary: " << MonthlySalary << endl;
    cout << "Yearly Salary: " << YearlySalary << endl;
    cout << "Gender: " << Gender << endl;
    cout << "Married: " << isMarried << endl;
    cout << "*******************************\n";

    return 0;
}
