// Lesson #36 - 💻 2. Homework Solution (Local & Global Interaction Experiment)

#include <iostream>
#include <string>
using namespace std;

int myGlobalNumber1 = 50;
int myGlobalNumber2 = myGlobalNumber1 + 100;

int myFunction(int myLocalNumber1) {

	int myLocalNumber2 = myLocalNumber1 + 10;
	cout << "My Local Number 2 (in myFunction Function) = " << myLocalNumber2 << endl;
	cout << "My Global Number 2 + My Local Number 2 = " << ::myGlobalNumber2 + myLocalNumber2 << endl;
	return myLocalNumber2;
}

int main()
{
	int myLocalNumber1;
	cout << "Enter your Number" << endl;
	cin >> myLocalNumber1;

	cout << "My Local Number 1 = " << myLocalNumber1 << endl;
	myFunction(myLocalNumber1);

	cout << "My Global Number 1 = " << ::myGlobalNumber1 << endl;
	cout << "My Global Number 2 = " << ::myGlobalNumber2 << endl;

	cout << "My Global Number 1 + My Local Number 1 = " << ::myGlobalNumber1 + myLocalNumber1 << endl;

	return 0;
}
