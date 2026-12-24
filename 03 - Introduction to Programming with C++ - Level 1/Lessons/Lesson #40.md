# 📚 Lesson #40: Arrays with Functions

## 📌 Overview
This lesson explains how to pass **Arrays** to **Functions** in **C++** through practical examples and a grades-average homework assignment.

> **⚠️ Crucial Rule (By-Reference by Default):**
> In C++, arrays are **passed by reference (`By-Ref`) by default**. It is **not** possible to add the `&` symbol in the function parameter list for an array. Any modifications made to the array elements inside the function directly update the original array in `main()`.

---

## 💡 Key Notes & Visual Studio Pro Tips
* **One Task Per Procedure:** Every procedure/function should do **just one thing well**—reading data stays in `Read...`, calculating stays in `Calculate...`, and printing stays in `Print...` (or `main()`).
* **The "Black Box" Mindset:** Imagine every function as a **black box**. This dramatically optimizes **readability** and allows focusing on the high-level flow inside `main()` without getting overwhelmed by implementation details.
* **Visual Studio Navigation Trick:** When a project grows to thousands of lines of code, there is no need to scroll to find a function. Simply **Right-click** on the function's name inside `main()` and choose **Go To Definition** to jump straight to it!

---

## 📝 1. Lesson Code Example (`ReadArrayData` & `PrintArrayData`)

```cpp
#include <iostream>
using namespace std;

void ReadArrayData(int x[3])
{
    cout << "Please enter number1?\n";
    cin >> x[0];

    cout << "Please enter number2?\n";
    cin >> x[1];

    cout << "Please enter number3?\n";
    cin >> x[2];
}

void PrintArrayData(int x[3])
{
    cout << "****************************\n";

    cout << x[0] << endl;
    cout << x[1] << endl;
    cout << x[2] << endl;
}

int main()
{
    int x[3];

    ReadArrayData(x);
    PrintArrayData(x);

    return 0;
}
```

---

## 💻 2. Homework Solution (Average of 3 Grades)

* **Goal:** Write a program **using an array and functions** to read 3 grades and print their average.

### 🔹 My Solution
```cpp
#include <iostream>
using namespace std;

void ReadArrayGrades(float Grades[3]) {
    cout << "Please Enter Grade1 ?" << endl;
    cin >> Grades[0];
    cout << "Please Enter Grade2 ?" << endl;
    cin >> Grades[1];
    cout << "Please Enter Grade3 ?" << endl;
    cin >> Grades[2];
}

void PrintAverageGrades(float Grades[3]) {
    float avg = (Grades[0] + Grades[1] + Grades[2]) / 3;
    cout << "*****************************" << endl;
    cout << "The average of grades is " << avg << endl;
}

int main()
{
    float Grades[3];

    ReadArrayGrades(Grades);
    PrintAverageGrades(Grades);

    return 0;
}
```

### 🔹 Dr. Mohammed's Approach (Structure Reference)
Notice how Dr. Mohammed separates the calculation into a value-returning function (`CalculateAverageGrades`) and handles the printing directly in `main()`:

```cpp
#include <iostream>
using namespace std;

void ReadGrades(float Grades[3]) { /* ... */ }

float CalculateAverageGrades(float Grades[3]) { /* ... */ }

int main()
{
    float Grades[3];

    ReadGrades(Grades);

    cout << "The Average of grades is " << CalculateAverageGrades(Grades) << endl;

    return 0;
}
```