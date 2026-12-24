// Lesson #28 - ✅ Refactored Homework Solution

#include <iostream>
#include <string>
using namespace std;

// 1. Define enums globally before main() so they are reusable everywhere
enum enGender { Male, Female };
enum enMaritalStatus { Single, Married };
enum enColor { Red, Green, Yellow, Blue };

int main() {
    string Name = "Mohamed El-Sayed";
    short Age = 18;
    string City = "Cairo";
    string Country = "Egypt";
    float MonthlySalary = 2000;
    string FullAddress = "1 Downtown, Tahrir Square.";
    short PostBox = 1234;
    string ContactNumber = "+201111111111";
    string Email = "mohamed.elsayed.global@gmail.com";
    string LinkedIn = "in/mohamed-elsayed-global/";

    // 2. Declare enum variables and assign values cleanly
    enGender MyGender = enGender::Male;
    enMaritalStatus MyStatus = enMaritalStatus::Single;
    enColor MyFavoriteColor = enColor::Blue;

    cout << "*******************************\n";
    cout << "Name: " << Name << endl;
    cout << "Age: " << Age << " Years." << endl;
    cout << "City: " << City << endl;
    cout << "Country: " << Country << endl;
    cout << "Monthly Salary: " << MonthlySalary << endl;
    cout << "Yearly Salary: " << 12 * MonthlySalary << endl;
    cout << "Gender: " << MyGender << endl;
    cout << "Married: " << MyStatus << endl;
    cout << "Full Address: " << FullAddress << endl;
    cout << "PostBox: " << PostBox << endl;
    cout << "Contact Number: " << ContactNumber << endl;
    cout << "Email: " << Email << endl;
    cout << "LinkedIn: " << LinkedIn << endl;
    cout << "My Favorite Color: " << MyFavoriteColor << endl;
    cout << "*******************************\n";

    return 0;
}
