// Lesson #30 - ✅ Complete Solution

#include <iostream>
#include <string>
using namespace std;

int main()
{
    string st1 = "43.22";
    int N1 = 20;
    double N2 = 33.5;
    float N3 = 55.23;

    cout << "Datatypes Before Conversions:-\n";
    cout << "st1 = " << st1 << endl;
    cout << "N1 = " << N1 << endl;
    cout << "N2 = " << N2 << endl;
    cout << "N3 = " << N3 << endl;

    cout << "-------------------------------\n";

    // First: string -> int, float, double
    int st1_int = stoi(st1);
    float st1_float = stof(st1);
    double st1_double = stod(st1);

    // Second: int -> string
    string N1_string = to_string(N1);

    // Third: double -> string
    string N2_string = to_string(N2);

    // Fourth: float -> string and float -> int (all 3 ways)
    string N3_string = to_string(N3);
    int N3_int;
    N3_int = N3;       // Implicit conversion
    N3_int = (int)N3;  // Explicit conversion (C-style)
    N3_int = int(N3);  // Explicit conversion (function-style)

    cout << "Datatypes After Conversions:-\n";
    cout << "st1_int = " << st1_int << endl;
    cout << "st1_float = " << st1_float << endl;
    cout << "st1_double = " << st1_double << endl;
    cout << "N1_string = " << N1_string << endl;
    cout << "N2_string = " << N2_string << endl;
    cout << "N3_string = " << N3_string << endl;
    cout << "N3_int = " << N3_int << endl;

    return 0;
}
