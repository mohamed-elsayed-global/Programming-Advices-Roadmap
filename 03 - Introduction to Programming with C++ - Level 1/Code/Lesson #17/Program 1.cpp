// Lesson #17 - Homework 2: Personal Information Card (Refined After Instructor Review)

#include <iostream>
using namespace std;

int main()
{
    string Name = "Mohamed El-Sayed.";
    int Age = 44;
    string City = "Cairo.";
    string Country = "Egypt.";
    float MonthlySalary = 5000;
    char Gender = 'M';
    bool isMarried = true;

    cout << "*******************************\n";
    cout << "Name: " << Name << endl;
    cout << "Age: " << Age << " Years." << endl;
    cout << "City: " << City << endl;
    cout << "Country: " << Country << endl;
    cout << "Monthly Salary: " << MonthlySalary << endl;
    cout << "Yearly Salary: " << 12 * MonthlySalary << endl;
    cout << "Gender: " << Gender << endl;
    cout << "Married: " << isMarried << endl;
    cout << "*******************************\n";

    return 0;
}
