// Lesson #48 - My Solution

#include <iostream>
#include <string>
using namespace std;

struct strInfo {
	string FirstName;
	string LastName;
	short Age;
	string Phone;
};

void ReadInfo(strInfo& Person) {
	cout << "Please enter First Name?\n";
    cin.ignore(1, '\n');
	getline(cin, Person.FirstName);

	cout << "Please enter Last Name?\n";
	cin.ignore(1, '\n');
	getline(cin, Person.LastName);

	cout << "Please enter Age?\n";
	cin >> Person.Age;

	cout << "Please enter Phone?\n";
	cin >> Person.Phone;
	cout << "\n\n";
}

void PrintInfo(strInfo Person) {
	cout << "\n****************************************\n";

	cout << "First Name: " << Person.FirstName << endl;
	cout << "Last Name: " << Person.LastName << endl;
	cout << "Age: " << Person.Age << endl;
	cout << "Phone: " << Person.Phone << endl;

	cout << "\n****************************************\n";
}

void ReadPersonsInfo(strInfo Persons[100], int &NumberOfPersons) {

	cout << "How many persons?\n";
	cin >> NumberOfPersons;

	for (int i = 0; i <= NumberOfPersons - 1; i++)
	{
		cout << "Please Enter Person's " << i + 1 << " Info: \n";
		ReadInfo(Persons[i]);
	}

}

void PrintPersonsInfo(strInfo Persons[100], int NumberOfPersons) {
	for (int i = 0; i <= NumberOfPersons - 1; i++)
	{
		cout << "Person's " << i + 1 << " Info: \n";
		PrintInfo(Persons[i]);
	}
}

int main()
{
	strInfo Persons[100];
	int NumberOfPersons = 1;

	ReadPersonsInfo(Persons, NumberOfPersons);
	PrintPersonsInfo(Persons, NumberOfPersons);

	return 0;
}
