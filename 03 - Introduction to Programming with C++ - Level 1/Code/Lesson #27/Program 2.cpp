// Lesson #27 - 🔹 Example 2: Multi-Level Nested Structures (Car ==>> stOwner ==>> stAddress)

#include <iostream>
#include <string>
using namespace std;

struct stAddress {
    string Street1;
    string POBOX;
};

struct stOwner {
    string FullName;
    string Phone;
    stAddress Address; // Nested stAddress inside stOwner
};

struct Car {
    string Brand;
    string Model;
    int Year;
    stOwner Owner; // Nested stOwner inside Car
};

int main() {
    Car MyCar1, MyCar2, x;

    MyCar1.Brand = "BMW";
    MyCar1.Model = "X5";
    MyCar1.Year = 2000;

    MyCar1.Owner.FullName = "Mohammed Abu-Hadhoud";
    MyCar1.Owner.Phone = "0828732847";
    MyCar1.Owner.Address.Street1 = "Main Street";
    MyCar1.Owner.Address.POBOX = "12345";

    cout << MyCar1.Brand << " " << MyCar1.Model << " " << MyCar1.Year << "\n";
    cout << MyCar1.Owner.FullName << endl;
    cout << MyCar1.Owner.Phone << endl;
    cout << MyCar1.Owner.Address.Street1 << " (" << MyCar1.Owner.Address.POBOX << ")" << endl;

    return 0;
}
