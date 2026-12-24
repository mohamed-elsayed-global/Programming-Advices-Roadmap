# 📚 Lesson #42: Conditional Statements – `if`, `if ... else`

## 📌 Overview
This lesson explains **Conditional Statements** in **C++**—specifically the **`if`** statement and the **`if ... else`** statement—showing how programs make decisions and change execution flow based on whether a condition evaluates to `true` or `false`.

---

## 🔹 1. The `if` Statement

### Syntax
```cpp
if (Condition == True)
{
    // Body of if code...
}

// Rest of program code..
```

### Execution Flow ▶️
* **When Condition is `True`:** The code inside `{ ... }` executes, then the program continues to the code after `if`.
* **When Condition is `False`:** The `if` body is **skipped**, and the program jumps straight to the code after `if`.

### Lesson Code Examples

#### Simple `if` Check
```cpp
#include <iostream>
using namespace std;

int main()
{
    int x = 10;

    if (x > 5)
    {
        cout << "The code of if body has executed." << endl;
    }

    cout << "The code after if body always executed." << endl;

    return 0;
}
```

#### Compound Conditions (`&&` AND vs. `||` OR)
| Condition (with `x = 10`) | Result | `if` body runs? |
| :--- | :---: | :---: |
| `if (x >= 5 && x <= 20)` | `true && true` → **`true`** | Yes |
| `if (x >= 5 && x <= 8)` | `true && false` → **`false`** | No |
| `if (x >= 5 \|\| x <= 8)` | `true \|\| false` → **`true`** | Yes |

```cpp
if (x >= 5 && x <= 20)
{
    cout << "The code of if body has executed." << endl;
}
```

---

## 🔹 2. The `if ... else` Statement

### Syntax
```cpp
if (Condition == True)
{
    // if body executes only if true
}
else
{
    // else body executes only if false
}

// code after if
```

### Execution Flow ▶️
* **When Condition is `True`:** Runs the `if` body, skips the `else` body, then continues after `if ... else`.
* **When Condition is `False`:** Skips the `if` body, runs the `else` body, then continues after `if ... else`.

### Lesson Code Example (Interactive Input)
```cpp
#include <iostream>
using namespace std;

int main()
{
    int x;

    cout << "Please enter your number? \n";
    cin >> x;

    if (x > 5)
    {
        cout << "Yes, X is greater than 5 " << endl;
    }
    else
    {
        cout << "No, X is less than 5 " << endl;
    }

    cout << "The code after if body always executed." << endl;

    return 0;
}
```

---

## 💻 3. Homework Assignment (Course 2 Problems)

Solve problems **`#4`, `#8`, `#11`, `#24`, `#49`** from *Algorithms & Problem Solving Level 1*:
* **Note for `#49`:** Don't use a loop—only print wrong password/PIN and end the program.
* **Second Pass:** After solving all problems, re-solve them using **Functions & Procedures**.

---

## 🟢 Part A: Direct Solutions (Inside `main()`)

### 🔹 Problem #4: Hire a Driver (Case 1)
* **Task:** Ask the user for `Age` and `DriverLicense`. Print `"Hired"` if Age > 21 and they have a driver license; otherwise print `"Rejected"`.

```cpp
#include <iostream>
using namespace std;

int main()
{
    short Age;
    bool DriverLicense;

    cout << "Please enter your Age?" << endl;
    cin >> Age;
    cout << "Do you have Driver License (0 OR 1 ) ?" << endl;
    cin >> DriverLicense;
    if (Age > 21 && DriverLicense == 1) {

        cout << "Hired" << endl;
    }
    else {
        cout << "Rejected" << endl;
    }

    return 0;
}
```

### 🔹 Problem #8: Mark Pass / Fail
* **Task:** Ask the user for `Mark`. Print `"PASS"` if Mark >= 50; otherwise print `"Fail"`.

```cpp
#include <iostream>
using namespace std;

int main()
{
    short Mark;
    
    cout << "Please enter your Mark?" << endl;
    cin >> Mark;
    if (Mark >= 50) {

        cout << "PASS" << endl;
    }
    else {
        cout << "FAILED" << endl;
    }

    return 0;
}
```

### 🔹 Problem #11: Average Pass / Fail
* **Task:** Ask the user for `Mark1`, `Mark2`, and `Mark3`. Print their average, and print `"PASS"` if Average >= 50; otherwise print `"FAIL"`.

```cpp
#include <iostream>
using namespace std;

int main()
{
    short Mark1, Mark2, Mark3;
    
    cout << "Please enter Mark1?" << endl;
    cin >> Mark1;
    cout << "Please enter Mark2?" << endl;
    cin >> Mark2;
    cout << "Please enter Mark3?" << endl;
    cin >> Mark3;
    float Average = (Mark1 + Mark2 + Mark3) / 3;

    cout << "Average of entered Marks = " << Average << endl;

    if (Average >= 50) {

        cout << "PASS" << endl;
    }
    else {
        cout << "FAILED" << endl;
    }

    return 0;
}
```

### 🔹 Problem #24: Validate Age Between 18 and 45
* **Task:** Ask the user for `Age`. If 18 <= Age <= 45, print `"Valid Age"`; otherwise print `"Invalid Age"`.

```cpp
#include <iostream>
using namespace std;

int main()
{
    short Age;
    
    cout << "Please enter your Age?" << endl;
    cin >> Age;
    
    if (Age >= 18 && Age <= 45) {

        cout << "Valid Age" << endl;
    }
    else {
        cout << "Invalid Age" << endl;
    }

    return 0;
}
```

### 🔹 Problem #49: ATM PIN
* **Task:** Read the ATM PIN code. If PIN = 1234, show the balance (`7500`); otherwise print `"Wrong PIN"` (no loop for this lesson).

```cpp
#include <iostream>
using namespace std;

int main()
{
    short PIN_Code = 1234;
    float UserBalance = 7500;
    short PIN_User;
    
    cout << "Please enter PIN Code?" << endl;
    cin >> PIN_User;
    
    if (PIN_User == PIN_Code) {

        cout << "Your Balance is: " << UserBalance << endl;
    }
    else {
        cout << "Wrong Password" << endl;
    }

    return 0;
}
```

---

## 🔵 Part B: Refactored Solutions (Using Functions & Procedures)

### 🔹 Problem #4: Hire a Driver (Case 1)
```cpp
#include <iostream>
using namespace std;

void CheckHireCase(short Age, bool DriverLicense) {

    if (Age > 21 && DriverLicense == 1) {

        cout << "Hired" << endl;
    }
    else {
        cout << "Rejected" << endl;
    }

}

int main()
{
    short Age;
    bool DriverLicense;

    cout << "Please enter your Age?" << endl;
    cin >> Age;
    cout << "Do you have Driver License (0 OR 1 ) ?" << endl;
    cin >> DriverLicense;
    
    CheckHireCase(Age, DriverLicense);

    return 0;
}
```

### 🔹 Problem #8: Mark Pass / Fail
```cpp
#include <iostream>
using namespace std;

void CheckMark(short Mark) {

    if (Mark >= 50) {

        cout << "PASS" << endl;
    }
    else {
        cout << "FAILED" << endl;
    }

}

int main()
{
    short Mark;

    cout << "Please enter your Mark?" << endl;
    cin >> Mark;
    
    CheckMark(Mark);

    return 0;
}
```

### 🔹 Problem #11: Average Pass / Fail
```cpp
#include <iostream>
using namespace std;

float MarkCalculation() {

    short Mark1, Mark2, Mark3;

    cout << "Please enter Mark1?" << endl;
    cin >> Mark1;
    cout << "Please enter Mark2?" << endl;
    cin >> Mark2;
    cout << "Please enter Mark3?" << endl;
    cin >> Mark3;
    float Average = (Mark1 + Mark2 + Mark3) / 3;

    cout << "Average of entered Marks = " << Average << endl;

    return Average;

}

void CheckAverage(float Average) {

    if (Average >= 50) {

        cout << "PASS" << endl;
    }
    else {
        cout << "FAILED" << endl;
    }

}

int main()
{

    CheckAverage(MarkCalculation());

    return 0;
}
```

### 🔹 Problem #24: Validate Age Between 18 and 45
```cpp
#include <iostream>
using namespace std;

void CheckAge(short Age) {

    if (Age >= 18 && Age <= 45) {

        cout << "Valid Age" << endl;
    }
    else {
        cout << "Invalid Age" << endl;
    }

}

int main()
{
    short Age;

    cout << "Please enter your Age?" << endl;
    cin >> Age;

    CheckAge(Age);

    return 0;
}
```

### 🔹 Problem #49: ATM PIN
```cpp
#include <iostream>
using namespace std;

bool CheckPIN(short PIN_User) {

    short PIN_Code = 1234;

    if (PIN_User == PIN_Code) {

        return true;
    }
    else {
        cout << "Wrong Password" << endl;
        return false;
    }

}

int main()
{
    float UserBalance = 7500;
    short PIN_User;

    cout << "Please enter PIN Code?" << endl;
    cin >> PIN_User;

    CheckPIN(PIN_User);

    if (CheckPIN(PIN_User) == 1) {

        cout << "Your Balance is: " << UserBalance << endl;

    }

    return 0;
}
```