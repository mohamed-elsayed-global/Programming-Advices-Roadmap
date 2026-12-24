// Lesson #19 - A. Checking Byte Sizes with sizeof()

#include <iostream>
using namespace std;

int main()
{
    cout << "The size of bool data type is " << sizeof(bool) << "\n";
    cout << "The size of char data type is " << sizeof(char) << "\n";
    cout << "The size of short data type is " << sizeof(short int) << "\n";
    cout << "The size of int data type is " << sizeof(int) << "\n";

    cout << "The size of int long data type is " << sizeof(long) << "\n";
    cout << "The size of int long long data type is " << sizeof(long long) << "\n";

    cout << "The size of float data type is " << sizeof(float) << "\n";
    cout << "The size of double data type is " << sizeof(double) << "\n";

    return 0;
}
