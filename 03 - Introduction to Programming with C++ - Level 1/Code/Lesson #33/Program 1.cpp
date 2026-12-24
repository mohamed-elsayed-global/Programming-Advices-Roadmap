// Lesson #33 - 🔹 Before Fix: Skipping Name After cin >> Number

#include <iostream>
#include <string>
using namespace std;

int main()
{
    int Number;
    string Name;
    string Country;

    cout << "Please enter Employee Number?\n";
    cin >> Number;

    cout << "Please enter Name?\n";
    getline(cin, Name); // Skips input if '\n' from pressing Enter is still in the buffer

    cout << "Please enter Country?\n";
    cin >> Country;

    cout << "Number: " << Number << ", Name: " << Name << " Country: " << Country << endl;

    return 0;
}
