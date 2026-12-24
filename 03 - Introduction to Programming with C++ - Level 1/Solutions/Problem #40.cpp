// Problem #40: Service Fee and Sales Tax (Lesson #20)

#include <iostream>
using namespace std;
int main()
{
	float BillValue;

	cout << "Please enter the Bill Value?\n";
	cin >> BillValue;
	
	float TotalBill = (BillValue * 1.1 * 1.16);

	cout << "------------------------------" << endl;

	cout << "Total Bill : " << "(" << BillValue << " * " << 1.1 << " * " << 1.16 << ")" << " = " << TotalBill << endl;


	return 0;
}
