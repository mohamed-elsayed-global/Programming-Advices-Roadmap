// Lesson #30 - 🔹 Example 2: Converting string to int, float, and double

#include <iostream>
#include <string>
using namespace std;

int main() {
    string str = "123.456";

    int num_int = stoi(str);       // string to integer
    float num_float = stof(str);   // string to float
    double num_double = stod(str); // string to double

    cout << "num_int = " << num_int << endl;       // Outputs: 123
    cout << "num_float = " << num_float << endl;   // Outputs: 123.456
    cout << "num_double = " << num_double << endl; // Outputs: 123.456

    return 0;
}
