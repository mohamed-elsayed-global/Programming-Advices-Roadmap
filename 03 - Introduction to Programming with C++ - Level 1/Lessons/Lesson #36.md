# 📚 Lesson #36: Variable Scope – Local vs. Global Variables

## 📌 Overview
This lesson explains the concept of **Variable Scope** in **C++** and the difference between **Local** and **Global** variables through practical code examples.

> **💡 Core Notes & Mental Model:**
> * A **variable name is NOT unique** across a whole program—multiple variables can be named `x` as long as they live in different scopes.
> * Every variable has **3 key properties**: its **Name**, its **Value**, and its **Reference** (its hexadecimal memory address).
> * Think of **Scope** as the **lifecycle** of a variable: it is created when its scope begins and ceases to exist when that scope ends.
> * **Practice is key!** Always experiment with scope in personal code to build strong intuition.

---

## 📝 1. Lesson Code Examples

### 🔹 Example 1: Local Variables in Different Scopes
```cpp
#include <iostream>
#include <string>
using namespace std;

void MyFunction1()
{
    int x = 500;
    cout << "The value of x inside function is: " << x << endl;
}

int main()
{
    int x = 10;
    cout << "The local value of x inside Main is: " << x << endl;
    MyFunction1();

    return 0;
}
```

### 🔹 Example 2: Global Variable + Scope Resolution Operator (`::`)
```cpp
#include <iostream>
#include <string>
using namespace std;

int x = 300; // Global variable

void MyFunction1()
{
    int x = 500; // Local to MyFunction1
    cout << "The value of x inside function is: " << x << endl;
}

int main()
{
    int x = 10; // Local to main
    cout << "The local value of x inside Main is: " << x << endl;
    MyFunction1();

    ::x++; // Modifies the global variable x directly (300 -> 301)
    cout << "The global value of x is: " << ::x << endl;

    return 0;
}
```

---

## 💻 2. Homework Solution (Local & Global Interaction Experiment)

* **Goal:** Experiment with declaring, reading, and combining local and global variables across `main()` and a custom function (`myFunction`).

```cpp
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
```