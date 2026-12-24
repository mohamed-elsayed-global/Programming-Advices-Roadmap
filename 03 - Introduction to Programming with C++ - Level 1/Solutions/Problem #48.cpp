// Problem #48: Monthly Loan Installment (Lesson #20)

#include <iostream>
using namespace std;
int main()
{
	float LoanAmount, NumberOfMonths;

	cout << "Please Enter the Loan Amount?\n";
	cin >> LoanAmount;
	cout << "How many months you need to settle the loan?\n";
	cin >> NumberOfMonths;
	cout << "------------------------------" << endl;

	cout << "Monthly Payment : " << LoanAmount / NumberOfMonths << endl;

	return 0;
}
