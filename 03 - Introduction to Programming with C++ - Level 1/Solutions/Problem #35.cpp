// Problem #35: Piggy Bank Calculator (Lesson #20)

#include <iostream>
using namespace std;
int main()
{
	unsigned int num_pennies, num_nickels, num_dimes, num_quarters, num_dollars;

	cout << "Please enter the Number of Pennies?\n";
	cin >> num_pennies;
	cout << "Please enter the Number of Nickels?\n";
	cin >> num_nickels;
	cout << "Please enter the Number of Dimes?\n";
	cin >> num_dimes;
	cout << "Please enter the Number of Quarters?\n";
	cin >> num_quarters;
	cout << "Please enter the Number of Dollars?\n";
	cin >> num_dollars;

	unsigned int TotalPennies = (num_pennies + (num_nickels * 5) + (num_dimes * 10) + (num_quarters * 25) + (num_dollars * 100));
	float TotalDollars = (TotalPennies / 100.0000 ); 
	
	// Decimal zeroes ensure floating-point division instead of integer division

	cout << "------------------------------" << endl;

	cout << "Total Pennies : " << "(" << num_pennies << " + " << "(" << num_nickels << " * " << 5 << ")" << " + " << "(" << num_dimes << " * " << 10 << ")" << " + " << "(" << num_quarters << " * " << 25 << ")" << " + " << "(" << num_dollars << " * " << 100 << "))" << " = " << TotalPennies << endl;
	cout << "Total Dollars : " << "(" << num_pennies << " + " << "(" << num_nickels << " * " << 5 << ")" << " + " << "(" << num_dimes << " * " << 10 << ")" << " + " << "(" << num_quarters << " * " << 25 << ")" << " + " << "(" << num_dollars << " * " << 100 << "))" << " / " << 100 << " = " << TotalDollars << endl;

	return 0;
}
