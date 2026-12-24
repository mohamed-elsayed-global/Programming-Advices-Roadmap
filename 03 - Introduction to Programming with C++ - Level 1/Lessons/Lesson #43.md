# 📚 Lesson #43: Conditional `else if` Statement

## 📌 Overview
This lesson explains the **conditional `else if` statement** in **C++** as part of the beginner fundamentals series. It shows how to chain multiple mutually exclusive conditions using `if`, `else if`, and `else`.

---

## 🔹 1. Syntax

```cpp
if (condition1)
{
    // condition1 is true
}
else if (condition2)
{
    // condition1 is false and condition2 is true
}
else
{
    // condition1 is false and condition2 is false
}
```

### How It Works
* Conditions are evaluated **from top to bottom**.
* The **first** condition that evaluates to `true` runs its block, and the rest of the chain is **skipped**.
* If none of the `if` / `else if` conditions are `true`, the final `else` block runs.

---

## 🔹 2. Lesson Code Example (`time`)

```cpp
#include <iostream>
using namespace std;

int main()
{
    int time = 22;

    if (time < 10)
    {
        cout << "Good morning." << endl;
    }
    else if (time < 20)
    {
        cout << "Good day." << endl;
    }
    else
    {
        cout << "Good evening." << endl;
    }

    return 0;
}
```

---

## 💻 3. Homework Assignment & Solutions

Solve the following problems from *Algorithms & Problem Solving Level 1*:
**`#33`, `#34`, `#36`, `#44`, `#45`**

---

### 🔹 Problem #33: Grade `A, B, C, D, E, F`
* **Task:** Ask the user to enter `Grade`, then print the letter grade:
  * 90–100 ==>> A
  * 80–89 ==>> B
  * 70–79 ==>> C
  * 60–69 ==>> D
  * 50–59 ==>> E
  * Otherwise ==>> F
* **Example Input:** `95` → **Output:** `A`

```cpp
#include <iostream>
using namespace std;

int main()
{
    float Grade;

    cout << "Please enter Grade?" << endl;
    cin >> Grade;

    if (Grade >= 90 && Grade <= 100) {

        cout << " A " << endl;

    }
    else if (Grade >= 80 && Grade <= 89) {

        cout << " B " << endl;
    }
    else if (Grade >= 70 && Grade <= 79) {

        cout << " C " << endl;
    }
    else if (Grade >= 60 && Grade <= 69) {

        cout << " D " << endl;
    }
    else if (Grade >= 50 && Grade <= 59) {

        cout << " E " << endl;
    }
    else {

        cout << " F " << endl;
    }

    return 0;
}
```

---

### 🔹 Problem #34: Commission Percentage
* **Task:** Ask the user to enter `TotalSales`. Calculate commission as Percentage * TotalSales based on:
  * > 1,000,000 ==>> 1%
  * > 500K to  1M ==>> 2%
  * > 100K to  500K ==>> 3%
  * > 50K to  100K ==>> 5%
  * Otherwise ==>> 0%
* **Example Input:** `110,000` → **Output:** `3,300`

```cpp
#include <iostream>
using namespace std;

int main()
{
    float TotalSales, Commission;

    cout << "Please enter your Total Sales?" << endl;
    cin >> TotalSales;

    if (TotalSales > pow(10,6) ) {
        Commission = TotalSales * 0.01;
        cout << "Commission = " << Commission << endl;

    }
    else if (TotalSales > ( pow(10, 5) * 5 ) && TotalSales <= pow(10, 6)) {
        Commission = TotalSales * 0.02;
        cout << "Commission = " << Commission << endl;
    }
    else if (TotalSales > (pow(10, 5) * 1) && TotalSales <= (pow(10, 5) * 5)) {
        Commission = TotalSales * 0.03;
        cout << "Commission = " << Commission << endl;
    }
    else if (TotalSales > (pow(10, 4) * 5) && TotalSales <= (pow(10, 5) * 1)) {
        Commission = TotalSales * 0.05;
        cout << "Commission = " << Commission << endl;
    }
    else {
        Commission = TotalSales * 0;
        cout << "Commission = " << Commission << endl;
    }

    return 0;
}
```

---

### 🔹 Problem #36: Simple Calculator
* **Task:** Ask the user to enter `Number1`, `Number2`, and `OperationType` (`+`, `-`, `*`, `/`), then perform and print the calculation.
* **Example Input:** `10`, `20`, `*` → **Output:** `200`

```cpp
#include <iostream>
using namespace std;

int main()
{
    float Number1, Number2;
    char OperationType;

    cout << "Please enter Number 1?" << endl;
    cin >> Number1;
    cout << "Please enter Number 2?" << endl;
    cin >> Number2;
    cout << "Please enter Operation Type \' + \' or \' - \' or \' * \' or  \' / \' ? " << endl;
    cin >> OperationType;

    if (OperationType == '*') {
        cout << Number1 * Number2 << endl;

    }
    else if (OperationType == '/') {
        if (Number2 != 0) {
            cout << Number1 / Number2 << endl;

        }
        else {
            cout << "Not Defined." << endl;
        }
    }
    else if (OperationType == '+') {
        cout << Number1 + Number2 << endl;
    }
    else if (OperationType == '-') {
        cout << Number1 - Number2 << endl;
    }
    else {
        cout << "Invalid Operation Type."<< endl;
    }

    return 0;
}
```

---

### 🔹 Problem #44: Day Of Week
* **Task:** Ask the user to enter `Day` (`1–7`) and print the corresponding day (`Sunday` to `Saturday`); otherwise print `"Wrong Day"`.
* **Example Input:** `6` → **Output:** `It's Friday`

```cpp
#include <iostream>
using namespace std;

int main()
{
    short DayNumber;

    cout << "Please enter Day Number?" << endl;
    cin >> DayNumber;

    if (DayNumber == 1) {
        cout << "It's Sunday" << endl;
    }
    else if (DayNumber == 2) {
        cout << "It's Monday" << endl;
    }
    else if (DayNumber == 3) {
        cout << "It's Tuesday" << endl;
    }
    else if (DayNumber == 4) {
        cout << "It's Wednesday" << endl;
    }
    else if (DayNumber == 5) {
        cout << "It's Thursday" << endl;
    }
    else if (DayNumber == 6) {
        cout << "It's Friday" << endl;
    }
    else if (DayNumber == 7) {
        cout << "It's Saturday" << endl;
    }
    else {
        cout << "Wrong Day." << endl;
    }

    return 0;
}
```

---

### 🔹 Problem #45: Month Of Year
* **Task:** Ask the user to enter `Month` (`1–12`) and print the corresponding month (`January` to `December`); otherwise print `"Wrong Month"`.
* **Example Input:** `11` → **Output:** `November`

```cpp
#include <iostream>
using namespace std;

int main()
{
    short MonthNumber;

    cout << "Please enter Month Number?" << endl;
    cin >> MonthNumber;

    if (MonthNumber == 1) {
        cout << "It's January" << endl;
    }
    else if (MonthNumber == 2) {
        cout << "It's February" << endl;
    }
    else if (MonthNumber == 3) {
        cout << "It's March" << endl;
    }
    else if (MonthNumber == 4) {
        cout << "It's April" << endl;
    }
    else if (MonthNumber == 5) {
        cout << "It's May" << endl;
    }
    else if (MonthNumber == 6) {
        cout << "It's June" << endl;
    }
    else if (MonthNumber == 7) {
        cout << "It's July" << endl;
    }
    else if (MonthNumber == 8) {
        cout << "It's August" << endl;
    }
    else if (MonthNumber == 9) {
        cout << "It's September" << endl;
    }
    else if (MonthNumber == 10) {
        cout << "It's October" << endl;
    }
    else if (MonthNumber == 11) {
        cout << "It's November" << endl;
    }
    else if (MonthNumber == 12) {
        cout << "It's December" << endl;
    }
    else {
        cout << "Wrong Month." << endl;
    }

    return 0;
}
```