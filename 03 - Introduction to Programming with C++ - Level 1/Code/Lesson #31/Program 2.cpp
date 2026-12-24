// Lesson #31 - 🔹 Example 2: Reading Strings With Spaces (cin vs. getline)

#include <iostream>
#include <string>
using namespace std;

int main() {
    string FullName;

    // Problem: cin stops at the first space
    // cin >> FullName;

    // Solution: getline reads the full line including spaces
    getline(cin, FullName);

    cout << FullName << endl;

    return 0;
}
