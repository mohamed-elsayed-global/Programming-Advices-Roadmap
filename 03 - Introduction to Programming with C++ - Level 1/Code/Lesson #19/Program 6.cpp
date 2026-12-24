// Lesson #19 - Homework 3: Calculate Age After 5 Years (Optimized Data Types)

#include <iostream>
using namespace std;

int main()
{
    unsigned short Age;

    cout << "Enter your age.\n";
    cin >> Age;

    unsigned short YourAgeAfter5Years = Age + 5;

    cout << "After 5 years you will be " << YourAgeAfter5Years << " years old." << endl;

    return 0;
}
