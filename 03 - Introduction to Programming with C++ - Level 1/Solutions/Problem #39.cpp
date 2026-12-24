// Problem #39: Pay Remainder (Lesson #20)

#include <iostream>
using namespace std;
int main()
{
	float TotalBill, CashPaid;

	cout << "Please enter the Total Bill?\n";
	cin >> TotalBill;
	cout << "Please enter the Cash Paid?\n";
	cin >> CashPaid;

	cout << "------------------------------" << endl;

	cout << "Pay Remainder : " << CashPaid << " - " << TotalBill << " = " << CashPaid - TotalBill << endl;


	return 0;
}
