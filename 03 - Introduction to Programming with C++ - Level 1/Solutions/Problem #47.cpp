// Problem #47: Loan Installment Months (Lesson #20)

#include <iostream>
using namespace std;
int main()
{
	float LoanAmount, MonthlyPayment;

	cout << "Please Enter the Loan Amount?\n";
	cin >> LoanAmount;
	cout << "Please Enter the Monthly Payment?\n";
	cin >> MonthlyPayment;
	cout << "------------------------------" << endl;

	cout << LoanAmount / MonthlyPayment << " Months" << endl;

	return 0;
}
