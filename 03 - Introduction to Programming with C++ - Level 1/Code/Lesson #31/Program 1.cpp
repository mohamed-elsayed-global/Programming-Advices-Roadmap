// Lesson #31 - 🔹 Example 1: Length, Indexing, Concatenation & stoi()

#include <iostream>
#include <string>
using namespace std;

int main() {
    string MyString = "ABCDEFGHIJKLMNOPQRSTUVWXYZ";
    cout << "The length of MyString is: " << MyString.length() << endl; // Outputs: 26

    cout << MyString[2] << endl; // Outputs: C (0=A, 1=B, 2=C)

    string S1 = "10", S2 = "20";

    string S3 = S1 + S2;
    cout << S3 << endl; // Outputs: 1020 (Concatenation)

    int Sum = stoi(S1) + stoi(S2);
    cout << Sum << endl; // Outputs: 30 (Arithmetic Sum)

    return 0;
}
