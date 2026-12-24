# 📚 Lesson #18: User Inputs (`cin` & `>>`)

## 📌 Overview

**User Input** allows a C++ program to receive values dynamically from the user at runtime instead of relying solely on fixed values written inside the source code. In C++, standard input is read using `cin` together with the extraction operator `>>`.

> **🔗 Connection to Lesson #17:** The homework exercises in this lesson are direct upgrades to the coding problems from **Lesson #17 (Variables, Data Types, Identifiers & Constants)**. Instead of initializing variables with **hard-coded (fixed)** values inside the code, we now prompt the user and read their values dynamically at runtime using `cin >>`.

---

## 🧭 1. Input Syntax & Directional Intuition

```cpp
cin >> VariableName;
// Or explicitly with namespace:
std::cin >> VariableName;
```

### Visual Breakdown (From Lesson Diagram)

| Component | Role in Syntax | Mental Model / Action |
| :--- | :--- | :--- |
| `std::cin` / `cin` | Source / Input Stream | Reads input entered by the user via standard input |
| `>>` | Extraction Operator | Moves/routes incoming data **into** the target variable |
| `Variable` | Destination / Object | Variable in memory where the input value is stored |
| `;` | Terminator | Marks the end of the statement |

### Why `>>` vs `<<` Matters (Directional Flow)

* **Contrast Between Input and Output:** Paying close attention to the direction of `<<` versus `>>` prevents confusion between reading and printing.
* **Output (`cout << Value;`):** The chevrons point **outward** toward the output stream—sending data from the program/variable to the screen.
* **Input (`cin >> Variable;`):** The chevrons point **toward the variable**—pulling data from the user input stream into the variable that will store it.

---

## 💡 2. Best Practices & Key Terminology

* **Prompt Before Every Input (`cout` before `cin`):** Logically and practically, it is best to output a clear prompt right before `cin` so the user knows what value to enter and isn't left waiting at a blank cursor.
* **Hard-Coded / Fixed Values:** Assigning a fixed literal value directly in code (rather than reading it from user input or computing it dynamically) is called **hard-coded** (or fixed). Programs accepting user input should not hard-code values that are meant to come from the user.
* **Sequential Order & Derived Variables:** Always read the required user inputs **before** computing or initializing dependent variables from them—computing from a variable before `cin` reads into it accesses uninitialized memory.

---

## 🧪 3. Lesson Example

### Example: Reading a `char` and an `int`

```cpp
#include <iostream>
using namespace std;

int main()
{
    char MyChar;
    int MyNumber;

    cout << "Please enter a char?" << endl;
    cin >> MyChar;

    cout << "Please enter a Number?" << endl;
    cin >> MyNumber;

    cout << "You entered char:" << MyChar << " and Number: " << MyNumber << endl;

    return 0;
}
```

---

## 💻 Homework Solutions (Lesson #18)

> **📝 Note:** These three problems rebuild **Lesson #17's Homeworks 2, 3, and 4** by replacing hard-coded variable values with interactive `cout` prompts and `cin >>` user inputs.

### Homework 1: User Profile Card *(Upgraded from Lesson #17 — Homework 2)*

* **Key Details:** Replaces hard-coded profile values from **Lesson #17** with dynamic user inputs for personal details, location, monthly salary, gender, and marital status (`Name`, `Age`, `City`, `Country`, `MonthlySalary`, `Gender`, `isMarried`), then prints a formatted summary including the calculated yearly salary.


```cpp
#include <iostream>
using namespace std;

int main()
{
    string Name;
    int Age;
    string City;
    string Country;
    float MonthlySalary;
    char Gender;
    bool isMarried;

    cout << "Enter your name?" << endl;
    cin >> Name;

    cout << "Enter your age?\n";
    cin >> Age;

    cout << "Enter your city?\n";
    cin >> City;

    cout << "Enter your country?\n";
    cin >> Country;

    cout << "Enter your monthly salary?\n";
    cin >> MonthlySalary;

    cout << "Enter your gender ( M OR F )?\n";
    cin >> Gender;

    cout << "Are you Married ( 0 OR 1 )? " << endl;
    cin >> isMarried;

    cout << "*******************************\n";
    cout << "Name: " << Name << endl;
    cout << "Age: " << Age << " Years." << endl;
    cout << "City: " << City << endl;
    cout << "Country: " << Country << endl;
    cout << "Monthly Salary: " << MonthlySalary << endl;
    cout << "Yearly Salary: " << 12 * MonthlySalary << endl;
    cout << "Gender: " << Gender << endl;
    cout << "Married: " << isMarried << endl;
    cout << "*******************************\n";

    return 0;
}
```

---

### Homework 2: Sum of Three Numbers *(Upgraded from Lesson #17 — Homework 3)*

* **Key Details:** Replaces the hard-coded numbers `(20, 30, 10)` from **Lesson #17** with three user inputs `(num1, num2, num3)`, stores their sum in `Sum` **after** all `cin` statements complete, and displays the formatted breakdown and total without hard-coded values.

```cpp
#include <iostream>
using namespace std;

int main()
{
    int num1, num2, num3;

    cout << "Enter the first number?" << endl;
    cin >> num1;

    cout << "Enter the second number?\n";
    cin >> num2;

    cout << "Enter the third number?" << endl;
    cin >> num3;

    int Sum = num1 + num2 + num3;

    cout << "--------------------------------------\n";
    cout << num1 << " + " << endl;
    cout << num2 << " + " << endl;
    cout << num3 << endl;
    cout << "--------------------------------------\n";
    cout << "Total= " << Sum << endl;

    return 0;
}
```

---

### Homework 3: Calculate Age After 5 Years *(Upgraded from Lesson #17 — Homework 4)*

* **Key Details:** Replaces the fixed `Age = 25` from **Lesson #17** by reading `Age` via `cin` first, then initializing `YourAgeAfter5Years = Age + 5;` **after** the input line so the calculation uses the actual entered age.

```cpp
#include <iostream>
using namespace std;

int main()
{
    int Age;

    cout << "Enter your age.\n";
    cin >> Age;

    int YourAgeAfter5Years = Age + 5;

    cout << "After 5 years you will be " << YourAgeAfter5Years << " years old." << endl;

    return 0;
}
```