// Problem #17: Triangle Area Calculation (Lesson #20)

#include <iostream>
using namespace std;
int main()
{
	float base, height;

	cout << "Please enter the base?\n";
	cin >> base;
	cout << "Please enter the height?\n";
	cin >> height;

	cout << "------------------------------" << endl;

	cout << "Area of Triangle : " << 0.5 << " * " << base << " * " << height << " = " << 0.5 * base * height << endl;

	return 0;
}
