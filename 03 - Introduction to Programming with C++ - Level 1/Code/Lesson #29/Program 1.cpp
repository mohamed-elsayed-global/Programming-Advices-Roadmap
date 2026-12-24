// Lesson #29 - 🧪 2. Practical Walkthrough (Synthesized Implementation)

#include <iostream>
#include <string>
using namespace std;

// 1. Enumerations for fixed sets of options
enum enColor { Red, Green, Yellow, Blue };
enum enGender { Male, Female };
enum enMaritalStatus { Single, Married };

// 2. Lowest-level structure: Physical Address
struct stAddress {
    string StreetName;
    string BuildingNo;
    string POBox;
    string ZipCode;
};

// 3. Mid-level structure: Contact Info (embeds stAddress)
struct stContactInfo {
    string Phone;
    string Email;
    stAddress Address;
};

// 4. Top-level structure: Person Profile (embeds stContactInfo + Enums)
struct stPerson {
    string FirstName;
    string LastName;
    stContactInfo ContactInfo;
    enMaritalStatus MaritalStatus;
    enGender Gender;
    enColor FavoriteColor;
};

int main() {
    stPerson Person1;

    Person1.FirstName = "Mohamed";
    Person1.LastName = "El-Sayed";

    Person1.ContactInfo.Email = "student@example.com";
    Person1.ContactInfo.Phone = "+201000000000";
    Person1.ContactInfo.Address.POBox = "7777";
    Person1.ContactInfo.Address.ZipCode = "11194";
    Person1.ContactInfo.Address.StreetName = "Tahrir Street";
    Person1.ContactInfo.Address.BuildingNo = "313";

    Person1.Gender = enGender::Male;
    Person1.MaritalStatus = enMaritalStatus::Single;
    Person1.FavoriteColor = enColor::Green;

    cout << "Full Name: " << Person1.FirstName << " " << Person1.LastName << endl;
    cout << "Street Name: " << Person1.ContactInfo.Address.StreetName << endl;
    cout << "PO Box: " << Person1.ContactInfo.Address.POBox << endl;
    cout << "Gender (0=Male, 1=Female): " << Person1.Gender << endl;
    cout << "Favorite Color (0=Red, 1=Green): " << Person1.FavoriteColor << endl;

    return 0;
}
