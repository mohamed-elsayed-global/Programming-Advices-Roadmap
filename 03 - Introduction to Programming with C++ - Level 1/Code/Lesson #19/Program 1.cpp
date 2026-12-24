// Lesson #19 - Default signed Rule & Syntax Equivalence

#include <iostream>
using namespace std;

int main()
{
    // Note: By default, everything is signed.
    int v1;
    signed int v2;              // Equivalent to int

    unsigned int v3;

    short int v4;
    short v5;                   // Equivalent to short int

    unsigned short int v6;
    unsigned short v7;          // Equivalent to unsigned short int

    signed long int v8;
    long int v9;
    long v10;                   // Equivalent to long int

    unsigned long v11;

    long long int v12;
    unsigned long long v13;

    long double v14;

    signed char v15;
    char v16;                   // Signed by default on most compilers (e.g., MSVC)
    unsigned char v17;

    return 0;
}
