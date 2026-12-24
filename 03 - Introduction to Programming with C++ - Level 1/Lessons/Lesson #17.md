# 📚 Lesson #17: Variables, Data Types, Identifiers & Constants

## 📌 Overview

A **Variable** is a named storage location in computer memory (RAM) used to hold data that can be accessed and updated while a program runs.

---

## 🗂️ 1. Categories of Data Types in C++

### A. Fundamental (Built-in) Data Types

| Category | Keyword | Stores | Example |
| :--- | :--- | :--- | :--- |
| **Integral Types** | `int`<br>`char` | Whole numbers<br>Single character (classified as integral because every ASCII character maps to an integer code!) | `int Age = 45;`<br>`char Letter = 'A';` |
| **Floating Types** | `float`<br>`double` | Decimal/fractional numbers<br>High-precision decimal numbers | `float Price = 14.5;`<br>`double Pi = 3.14159265;` |
| **Boolean Type** | `bool` | Logical values: `true` (`1`) or `false` (`0`) | `bool isMarried = true;` |
| **String Type** | `string` | Text sequences (requires `#include <string>` or `<iostream>`) | `string Name = "Mohamed";` |
| **Wide Character** | `wchar_t` | Unicode/international characters (e.g., Arabic) | `wchar_t ch = L'م';` |
| **Void Type** | `void` | Empty / no value | Used in procedures/pointers |

### B. Derived & User-Defined Types (Preview)

* **Derived:** `Function`, `Array`, `Pointer`, `Reference`.
* **User-Defined:** `struct`, `class`, `union`, `enum`, `typedef`.

---

## 🛠️ 2. Variable Syntax, Initialization & Execution Flow

```cpp
DataType VariableName = Value;
```

* **Top-to-Bottom Execution & Variable Updating:** C++ executes statements sequentially from top to bottom. Updating a variable's value overwrites its previous value in memory from that exact line onward.
* **Precision in Details:** Always reference the **exact variable name** (matching spelling and capitalization) and use **single quotes `'M'`** for single characters (`char`) versus double quotes `"Cairo"` for strings (`string`).
* **Multiple Declarations:** Multiple variables of the same type can be declared on one line:
  ```cpp
  int num1 = 20, num2 = 30, num3 = 10;
  ```
---

## 🏷️ 3. Identifiers & Variable Naming Rules

Every variable must have a unique name called an **Identifier**.

### Mandatory Compiler Rules (Breaking these causes Syntax Errors)

1. Can only contain **letters (`a-z`, `A-Z`), digits (`0-9`), and underscores (`_`)**.
2. Must start with a **letter or an underscore `_`** (cannot start with a digit).
3. **Case-sensitive:** `myage`, `myAge`, and `MyAge` are three separate variables.
4. **No spaces or special characters** (`-`, `#`, `$`, `@`, `%`, `&`, `*`) — *Note: Underscore `_` is the only allowed symbol; as the principle states, the exception proves the rule rather than negating it, creating clear contrast so humans can distinguish valid patterns from invalid ones.*
5. Cannot be a **C++ Reserved Keyword** (`int`, `float`, `cout`, `return`, `const`, `bool`, etc.).

### Clean Code Best Practices (Personal & Instructor Notes)

* **Collaboration & Maintainability:** When collaborating on software projects with a team, the ultimate goal of choosing clear, descriptive, and meaningful variable names (`MonthlySalary`, `isMarried`) is to write **understandable and maintainable code** that other developers can read easily without needing excessive comments.
* Avoid generic numbered names like `salary1`, `salary2` when meaningful names like `MonthlySalary` and `YearlySalary` fit better and express intent clearly.
* Prefix boolean variables with `is` or `has` (e.g., `isMarried`).
* Only declare a separate variable like `Sum` when there is a plan to reuse that value later in the program; otherwise, print the expression directly.

---

## 🔒 4. Constants (`const`)

A **Constant** is a read-only variable whose value cannot be changed after initialization:

```cpp
const float PI = 3.14;
const int MinutesPerHour = 60;
```
---

## 💻 Homework Solutions (Lesson #17)

### Homework 1: Valid vs. Invalid Variable Names Analysis

| Identifier | Valid? | Reason |
| :--- | :--- | :--- |
| `Age` | ✅ Yes | Starts with a letter and contains only letters. |
| `My-Age` | ❌ No | Contains a hyphen `-` (interpreted as subtraction operator). |
| `My_Age` | ✅ Yes | Uses valid letters and underscore `_`. |
| `_Age` | ✅ Yes | Starting with an underscore `_` is allowed. |
| `2x` | ❌ No | Cannot start with a digit. |
| `X2` | ✅ Yes | Digits are allowed after the first character. |
| `My Name` | ❌ No | Spaces are not allowed in identifiers. |
| `MyName` | ✅ Yes | Valid CamelCase/PascalCase identifier. |
| `#Name` | ❌ No | `#` is an illegal special character. |
| `$Name` | ❌ No | `$` is not allowed in standard C++ identifiers. |
| `N@me` | ❌ No | `@` is an illegal special character. |
| `int` | ❌ No | `int` is a reserved C++ keyword. |
| `float` | ❌ No | `float` is a reserved C++ keyword. |

---

### Homework 2: Personal Information Card (Refined After Instructor Review)

* **Key Improvements Applied:**
  * Used `float` for `MonthlySalary` because salaries can contain decimal fractions.
  * Used `bool isMarried` following boolean naming conventions.
  * Removed `My` prefixes (`Name`, `Age`, `City`) because the program prints a general person's profile card.

```cpp
#include <iostream>
using namespace std;

int main()
{
    string Name = "Mohamed El-Sayed.";
    int Age = 44;
    string City = "Cairo.";
    string Country = "Egypt.";
    float MonthlySalary = 5000;
    char Gender = 'M';
    bool isMarried = true;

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

### Homework 3: Sum of Three Numbers (Refined)

* **Key Improvement Applied:** Declared `num1`, `num2`, and `num3` cleanly on one line and computed the total directly since a separate `Sum` variable was not needed later.

```cpp
#include <iostream>
using namespace std;

int main()
{
    int num1 = 20, num2 = 30, num3 = 10;

    cout << num1 << " + " << endl;
    cout << num2 << " + " << endl;
    cout << num3 << endl;
    cout << "--------------------------------------\n";
    cout << "Total= " << num1 + num2 + num3 << endl;

    return 0;
}
```
---

### Homework 4: Calculate Age After 5 Years (Refined)

* **Key Improvement Applied:** Stored the calculated result in a descriptive variable `YourAgeAfter5Years` for clarity and reusability.

```cpp
#include <iostream>
using namespace std;

int main()
{
    int Age = 25;
    int YourAgeAfter5Years = Age + 5;

    cout << "After 5 years you will be " << YourAgeAfter5Years << " years old." << endl;

    return 0;
}
```