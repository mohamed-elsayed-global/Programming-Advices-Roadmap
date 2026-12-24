// Problem #10: Average of Three Marks Calculation (Lesson #20)

#include <iostream>
using namespace std;
int main()
{
	int mark1, mark2, mark3;

	cout << "Please enter the first Number?\n";
	cin >> mark1;
	cout << "Please enter the second Number?\n";
	cin >> mark2;
	cout << "Please enter the third Number?\n";
	cin >> mark3;

	cout << "------------------------------" << endl;

	cout << "Average of " << mark1 << " and " << mark2 << " and " << mark3 << " is " << (mark1+mark2+mark3)/3.0 << endl;
	
	return 0;
}
