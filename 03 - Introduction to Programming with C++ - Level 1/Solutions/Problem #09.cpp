// Problem #9: Sum of Three Numbers (Lesson #20)

#include <iostream>
using namespace std;
int main()
{
	int num1, num2, num3;

	cout << "Please enter the first Number?\n";
	cin >> num1;
	cout << "Please enter the second Number?\n";
	cin >> num2;
	cout << "Please enter the third Number?\n";
	cin >> num3;

	cout << "------------------------------" << endl;

	cout << "Sum of " << num1 << " and " << num2 << " and " << num3 << " is " << num1+num2+num3 << endl;
	
	return 0;
}
