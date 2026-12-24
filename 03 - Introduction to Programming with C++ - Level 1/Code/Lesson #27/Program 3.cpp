// Lesson #27 - 🔹 Assignment: Nested Person Information Profile Card

#include <iostream>
#include <string>
using namespace std;

struct Address {
    string FullAddress;
    short PostBox;
    string City;
    string Country;
};

struct Contact {
    string Number;
    string Email;
    string LinkedIn;
};

struct PersonInformation {
    string FullName;
    short Age;
    float MonthlySalary;
    char Gender;
    bool isMarried;
    Address PersonAddress;
    Contact PersonContact;
};

int main() {
    PersonInformation Person1;

    Person1.FullName = "Mohamed El-Sayed";
    Person1.Age = 18;
    Person1.MonthlySalary = 2000;
    Person1.Gender = 'M';
    Person1.isMarried = 1;

    Person1.PersonAddress.FullAddress = "1 Downtown, Tahrir Square.";
    Person1.PersonAddress.PostBox = 1234;
    Person1.PersonAddress.City = "Cairo";
    Person1.PersonAddress.Country = "Egypt";

    Person1.PersonContact.Number = "+201111111111";
    Person1.PersonContact.Email = "mohamed.elsayed.global@gmail.com";
    Person1.PersonContact.LinkedIn = "in/mohamed-elsayed-global/";

    cout << "*******************************\n";
    cout << "Name: " << Person1.FullName << endl;
    cout << "Age: " << Person1.Age << " Years." << endl;
    cout << "City: " << Person1.PersonAddress.City << endl;
    cout << "Country: " << Person1.PersonAddress.Country << endl;
    cout << "Monthly Salary: " << Person1.MonthlySalary << endl;
    cout << "Yearly Salary: " << 12 * Person1.MonthlySalary << endl;
    cout << "Gender: " << Person1.Gender << endl;
    cout << "Married: " << Person1.isMarried << endl;
    cout << "Full Address: " << Person1.PersonAddress.FullAddress << endl;
    cout << "PostBox: " << Person1.PersonAddress.PostBox << endl;
    cout << "Contact Number: " << Person1.PersonContact.Number << endl;
    cout << "Email: " << Person1.PersonContact.Email << endl;
    cout << "LinkedIn: " << Person1.PersonContact.LinkedIn << endl;
    cout << "*******************************\n";

    return 0;
}
