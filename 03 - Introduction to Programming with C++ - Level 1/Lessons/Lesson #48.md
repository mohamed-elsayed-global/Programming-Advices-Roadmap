# 📚 Lesson #48: For Loop & Arrays

## 📌 Overview
This lesson presents a practical C++ walkthrough on combining **`for` loops** with **arrays**, moving from reading/printing integer arrays and calculating their sum & average to storing and displaying records for N persons using an **array of structures (`struct`)**.

---

## 💻 1. Lesson Code Example (Sum & Average of an Array)

```cpp
#include <iostream>
using namespace std;

void ReadArrayData(int Arr1[100], int& Length)
{

	cout << "How Many Numbers do you want to enter? 1 to 100?\n";
	cin >> Length;

	for (int i = 0; i <= Length - 1; i++)
	{
		cout << "Please enter Number " << i + 1 << endl;
		cin >> Arr1[i];
	}
}

void PrintArrayData(int Arr1[100], int Length)
{
	cout << "\nArray Data...\n";
	for (int i = 0; i <= Length - 1; i++)
	{
		cout << "Number [" << i + 1 << "] : " << Arr1[i] << endl;
	}
}

int CalculateArraySum(int Arr1[100], int Length)
{
	int Sum = 0;
	for (int i = 0; i <= Length - 1; i++)
	{
		Sum += Arr1[i];
	}
	return Sum;
}


float CalculateArrayAverage(int Arr1[100], int Length)
{
	return  (float)CalculateArraySum(Arr1, Length) / Length;
}

int main()
{
	int Arr1[100], Length = 0;
	ReadArrayData(Arr1, Length);
	PrintArrayData(Arr1, Length);

	cout << "\n************************************\n";
	cout << "Sum = " << CalculateArraySum(Arr1, Length) << endl;
	cout << "Average = " << CalculateArrayAverage(Arr1, Length) << endl;

	return 0;
}
```

---

## ⚡ 2. Optimization Inside `main()`
In the first version above, `CalculateArraySum(Arr1, Length)` is called **twice**—once directly for `Sum` and a second time inside `CalculateArrayAverage`. Storing the result in a variable avoids looping through the array twice:

```cpp
int main()
{
    int Arr1[100], Length = 0;
    ReadArrayData(Arr1, Length);
    PrintArrayData(Arr1, Length);

    int Sum = CalculateArraySum(Arr1, Length);

    cout << "\n************************************\n";
    cout << "Sum = " << Sum << endl;
    cout << "Average = " << (float)Sum / Length << endl;

    return 0;
}
```

---

## 📝 3. Homework Assignment & Solution

### Task
Write a program using **arrays, structures, and functions** for **N Persons** to read and print each person's `FirstName`, `LastName`, `Age`, and `Phone`.

### My Solution
```cpp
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
```