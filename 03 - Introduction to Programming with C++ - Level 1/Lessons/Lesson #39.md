# 📚 Lesson #39: Arrays

## 📌 Overview
This lesson explains the concept of **Arrays** in **C++**.

> **📖 Definition:**
> An **array** is a **variable** that can **store multiple values** of the **same type**.
> *For example, a `string` is actually an array that stores multiple characters (`char`).*

---

## 🧠 Memory Representation

Given the integer array:
```cpp
int x[5] = { 22, 18, 2, 55, 520 };
```

| Array Member | `x[0]` | `x[1]` | `x[2]` | `x[3]` | `x[4]` |
| :--- | :---: | :---: | :---: | :---: | :---: |
| **Array Value** | `22` | `18` | `2` | `55` | `520` |
| **Array Index** *(starts from 0)* | `0` | `1` | `2` | `3` | `4` |
| **Memory Address** *(4 bytes each)* | `1000` | `1004` | `1008` | `1012` | `1016` |

> **💡 Key Note:** Because an `int` typically takes **4 bytes**, each consecutive element's memory address increases by 4. And because indexing starts at **`0`**, an array of size `5` has valid indices from **`0` to `4`**.

---

## 📝 1. Lesson Code Examples

### 🔹 Example 1: String as an Array of Characters
```cpp
#include <iostream>
#include <string>
using namespace std;

int main()
{
    string x = "Mohammed Abu-Hadhoud";

    cout << x[0] << endl; // prints M
    cout << x[2] << endl; // prints h
    cout << x[7] << endl; // prints d

    return 0;
}
```

### 🔹 Example 2: Array of Integers (Initialization & Printing)
```cpp
#include <iostream>
using namespace std;

int main()
{
    int x[5] = { 22, 18, 2, 55, 520 };

    cout << x[0] << endl; // Prints 22
    cout << x[1] << endl; // Prints 18
    cout << x[2] << endl; // Prints 2
    cout << x[3] << endl; // Prints 55
    cout << x[4] << endl; // Prints 520

    return 0;
}
```

### 🔹 Example 3: Performing Operations on Array Elements
```cpp
#include <iostream>
using namespace std;

int main()
{
    int x[5] = { 22, 18, 2, 55, 520 };

    cout << x[0] + x[4] << endl; // Prints 542 (22 + 520)

    return 0;
}
```

### 🔹 Example 4: Declaring First, Assigning Later
```cpp
int main()
{
    int x[5];

    x[0] = 10;
    x[1] = 20;

    cout << x[0] + x[1] << endl; // Prints 30

    return 0;
}
```

---

## 💻 2. Homework Solution (Average of 3 Grades)

* **Goal:** Write a program **using an array** to ask the user for 3 grades, then print their average.

```cpp
#include <iostream>
using namespace std;

int main()
{
    float Grades[3];
    cout << "Please Enter Grade1 ?" << endl;
    cin >> Grades[0];
    cout << "Please Enter Grade2 ?" << endl;
    cin >> Grades[1];
    cout << "Please Enter Grade3 ?" << endl;
    cin >> Grades[2];
    cout << "*****************************" << endl;
    cout << "The average of grades is " << (Grades[0] + Grades[1] + Grades[2]) / 3 << endl;

    return 0;
}
```