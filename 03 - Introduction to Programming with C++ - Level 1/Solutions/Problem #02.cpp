// Problem #2: Read & Print Name (Lesson #35)

#include <iostream>
#include <string>
using namespace std;

void printName(string Name) {
    cout << "Your Name is: " << Name << endl;
}

int main() {
    string Name;
    cout << "Please enter your name?\n";
    getline(cin, Name);
    printName(Name);
    return 0;
}
