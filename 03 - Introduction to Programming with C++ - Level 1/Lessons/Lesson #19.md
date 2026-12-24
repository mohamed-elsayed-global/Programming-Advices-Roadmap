# 📚 Lesson #19: Data Types Sizes, Ranges & Type Modifiers

## 📌 Overview

Every data type in C++ occupies a specific amount of memory (**Bytes**) and can store a strictly defined **Range** of values. Choosing the appropriate data type and modifier (`signed`, `unsigned`, `short`, `long`) directly impacts **memory efficiency, program speed, and data accuracy**.

> **⚡ Performance & Clean Code Principle:** Choosing variables carefully—matching the exact range and sign needed without wasting memory or risking overflow—directly affects program speed, memory footprint, and reliability.

---

## 🧩 1. Type Modifiers in C++

Type modifiers alter the **memory size** and/or **sign capacity** (positive/negative range) of fundamental data types:

| Modifier | Purpose | Applicable Base Types |
| :--- | :--- | :--- |
| `signed` | Stores both **negative and positive** values *(default for all numeric/char types if omitted)* | `int`, `char`, `double` *(floating types are always signed)* |
| `unsigned` | Stores **zero and positive** values only (doubles the positive upper limit) | `int`, `char` |
| `short` | Reduces memory size and range (`2 Bytes`) | `int` (`short int` or `short`) |
| `long` | Increases memory size and/or range (`4` or `8 Bytes`, or `12–16 Bytes` for `long double`) | `int`, `double` |

### Default `signed` Rule & Syntax Equivalence

By default in C++, every integer and character type is `signed` even when omitting the `signed` keyword:

```cpp
#include <iostream>
using namespace std;

int main()
{
    // Note: By default, everything is signed.
    int v1;
    signed int v2;              // Equivalent to int

    unsigned int v3;

    short int v4;
    short v5;                   // Equivalent to short int

    unsigned short int v6;
    unsigned short v7;          // Equivalent to unsigned short int

    signed long int v8;
    long int v9;
    long v10;                   // Equivalent to long int

    unsigned long v11;

    long long int v12;
    unsigned long long v13;

    long double v14;

    signed char v15;
    char v16;                   // Signed by default on most compilers (e.g., MSVC)
    unsigned char v17;

    return 0;
}
```

---

## 📊 2. Complete Sizes & Ranges Reference Table

*(Note: Sizes below reflect standard 32-bit/64-bit Windows/MSVC architecture used in the course)*

| Data Type | Sign | Size (Bytes) | Minimum Value | Maximum Value |
| :--- | :--- | :--- | :--- | :--- |
| `bool` | — | `1 Byte` | `0` (`false`) | `1` (`true`) |
| `char` / `signed char` | Signed | `1 Byte` | `-128` *(or `-127`)* | `127` |
| `unsigned char` | Unsigned | `1 Byte` | `0` | `255` |
| `short` / `short int` | Signed | `2 Bytes` | `-32,768` | `32,767` |
| `unsigned short` | Unsigned | `2 Bytes` | `0` | `65,535` |
| `int` / `signed int` | Signed | `4 Bytes` | `-2,147,483,648` | `2,147,483,647` |
| `unsigned int` | Unsigned | `4 Bytes` | `0` | `4,294,967,295` |
| `long` / `long int` | Signed | `4 Bytes` *(MSVC)* | `-2,147,483,648` | `2,147,483,647` |
| `unsigned long` | Unsigned | `4 Bytes` *(MSVC)* | `0` | `4,294,967,295` |
| `long long` | Signed | `8 Bytes` | `-2^63` (`-9,223,372,036,854,775,808`) | `2^63-1` (`9,223,372,036,854,775,807`) |
| `unsigned long long` | Unsigned | `8 Bytes` | `0` | `2^64-1` (`18,446,744,073,709,551,615`) |
| `float` | Signed | `4 Bytes` | `1.17549e-38` *(min positive)* | `3.40282e+38` |
| `double` | Signed | `8 Bytes` | `2.22507e-308` *(min positive)* | `1.79769e+308` |
| `long double` | Signed | `8–16 Bytes` *(12 in slides)* | `~10e-307` | `~10e+308` |
| `wchar_t` | — | `2 Bytes` | `0` | `65,535` |
| `string` | — | `12–32 Bytes` *(object overhead)* | — | Dynamic text |
| `void` | — | `0 Bytes` | — | Empty / No value |

---

## ⚠️ 3. Scientific Notation, Overflow vs. Truncation & Range Errors

```cpp
#include <iostream>
using namespace std;

int main()
{
    double distance = 56E12; // 56E12 is equal to 56 * 10^12
    cout << distance << endl;

    short d = 3434233;       // Error! Out of range (short max is 32,767)
    cout << d << endl;

    unsigned int a = -10;    // Error! unsigned can only store 0 and positive numbers
    cout << a << endl;

    return 0;
}
```

### 🚨 Accurate Terminology: Overflow vs. Truncation

When a value is assigned that exceeds a variable's data type limits (like `short d = 3434233;`), two distinct low-level mechanisms explain why the output becomes corrupted:

1. **Integer Overflow:** Occurs when a calculation or value exceeds the maximum (or minimum) boundary that the allocated bits can represent, causing the value to **wrap around** to the opposite end of the range (e.g., `32767 + 1` wraps around to `-32768`). In C++, **signed integer overflow** is officially *Undefined Behavior (UB)*, whereas **unsigned integer overflow** wraps around predictably modulo 2^n (which is why `unsigned int a = -10;` wraps around to `4294967286`).
2. **Narrowing Conversion / Bit Truncation:** Occurs when a larger integer literal (such as a 32-bit `int` `3434233`) is forced into a smaller memory container (a 16-bit `short`). The compiler **truncates (cuts off) the upper/most-significant bits** so the number fits into 2 bytes, leaving only the lower 16 bits—producing a completely wrong number (and triggering a compiler warning such as C4305/C4309 in Visual Studio).

> **Key Takeaway:** Always inspect the expected minimum and maximum values of the data *before* choosing a type. A `short` value must never exceed `32,767` (or `65,535` for `unsigned short`).

---

## 🔍 4. Inspecting Sizes (`sizeof`) & Limits Macros

### A. Checking Byte Sizes with `sizeof()`

* **`sizeof` Operator:** Built directly into the C++ core language (not an external library function), so in Visual Studio no extra `#include` header is required to use it. *(Note: Very old pre-standard C++ compilers had variations, and `<cstddef>` formally defines `size_t`, though `<iostream>` already brings `size_t` into scope).*

```cpp
#include <iostream>
using namespace std;

int main()
{
    cout << "The size of bool data type is " << sizeof(bool) << "\n";
    cout << "The size of char data type is " << sizeof(char) << "\n";
    cout << "The size of short data type is " << sizeof(short int) << "\n";
    cout << "The size of int data type is " << sizeof(int) << "\n";

    cout << "The size of int long data type is " << sizeof(long) << "\n";
    cout << "The size of int long long data type is " << sizeof(long long) << "\n";

    cout << "The size of float data type is " << sizeof(float) << "\n";
    cout << "The size of double data type is " << sizeof(double) << "\n";

    return 0;
}
```

### B. Checking Exact Ranges with Built-in Limit Constants

In Visual Studio, `<iostream>` transitively exposes `<climits>` and `<cfloat>` macros (`INT_MIN`, `INT_MAX`, `FLT_MAX`, etc.). *(For strict portability across all compilers like GCC/Clang, `#include <climits>` and `#include <cfloat>` are recommended).*

```cpp
#include <iostream>
using namespace std;

int main()
{
    cout << "********************************************************\n";
    cout << "char Range: (" << CHAR_MIN << ", " << CHAR_MAX << ")\n";
    cout << "unsigned char Range: (" << 0 << ", " << UCHAR_MAX << ")\n";

    cout << "short int Range: (" << SHRT_MIN << ", " << SHRT_MAX << ")\n";
    cout << "unsigned short int Range: (" << 0 << ", " << USHRT_MAX << ")\n\n";

    cout << "int Range: (" << INT_MIN << ", " << INT_MAX << ")\n";
    cout << "unsigned int Range: (" << 0 << ", " << UINT_MAX << ")\n";
    cout << "long int Range: (" << LONG_MIN << ", " << LONG_MAX << ")\n";
    cout << "unsigned long int Range: (" << 0 << ", " << ULONG_MAX << ")\n\n";

    cout << "long long int Range: (" << LLONG_MIN << ", " << LLONG_MAX << ")\n";
    cout << "unsigned long long int Range: (" << 0 << ", " << ULLONG_MAX << ")\n\n";

    cout << "float Range: (" << FLT_MIN << ", " << FLT_MAX << ")\n";
    cout << "float(negative) Range: (" << -FLT_MIN << ", " << -FLT_MAX << ")\n\n";

    cout << "double Range: (" << DBL_MIN << ", " << DBL_MAX << ")\n";
    cout << "double(negative) Range: (" << -DBL_MIN << ", " << -DBL_MAX << ")\n";
    cout << "long double Range: (" << LDBL_MIN_10_EXP << ", " << LDBL_MAX_10_EXP << ")\n";
    cout << "********************************************************\n";

    return 0;
}
```

---

## 💻 Homework Solutions (Lesson #19 — Optimizing Data Types)

> **📝 Assignment:** Revisit all previous homework programs from **Lessons #17 & #18** and optimize every variable's data type and modifier (`unsigned short`, `float`, `double`, etc.) based on its real-world value range and sign.

### Homework 1: User Profile Card *(Optimized Data Types)*

* **Data Type Optimizations Applied:**
  * `Age` ==>> **`unsigned short`**: Human age is never negative and will never exceed `65,535` (saves 2 bytes compared to `int`).
  * `MonthlySalary` ==>> **`float`**: Salaries can include decimal cents/piastres and fit comfortably within `float` precision (`4 Bytes`).
  * `YearlySalary` ==>> **`double`** *(or `float`)*: Multiplying `12 * MonthlySalary` can grow large, so `double` prevents precision loss for high earners.
  * `Gender` ==>> **`char`** (`1 Byte`) & `isMarried` ==>> **`bool`** (`1 Byte`).

```cpp
#include <iostream>
using namespace std;

int main()
{
    string Name;
    unsigned short Age;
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

    double YearlySalary = 12 * MonthlySalary;

    cout << "*******************************\n";
    cout << "Name: " << Name << endl;
    cout << "Age: " << Age << " Years." << endl;
    cout << "City: " << City << endl;
    cout << "Country: " << Country << endl;
    cout << "Monthly Salary: " << MonthlySalary << endl;
    cout << "Yearly Salary: " << YearlySalary << endl;
    cout << "Gender: " << Gender << endl;
    cout << "Married: " << isMarried << endl;
    cout << "*******************************\n";

    return 0;
}
```

---

### Homework 2: Sum of Three Numbers *(Optimized Data Types)*

* **Data Type Optimizations Applied:**
  * `num1, num2, num3` ==>> **`int`** *(or `short` if numbers are guaranteed within `[-32,768, 32,767]`)*: Keeps support for both positive and negative whole numbers.
  * `Sum` ==>> **`long long`** *(or `int`)*: Using `long long` for `Sum` protects against **integer overflow** if the user enters three large `int` values near `2,147,483,647`.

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

    long long Sum = (long long)num1 + num2 + num3;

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

### Homework 3: Calculate Age After 5 Years *(Optimized Data Types)*

* **Data Type Optimizations Applied:**
  * `Age` & `YourAgeAfter5Years` ==>> **`unsigned short`**: Age is strictly non-negative and small (`0` to `~150`), making `unsigned short` (`2 Bytes`) the cleanest, most memory-accurate choice.

```cpp
#include <iostream>
using namespace std;

int main()
{
    unsigned short Age;

    cout << "Enter your age.\n";
    cin >> Age;

    unsigned short YourAgeAfter5Years = Age + 5;

    cout << "After 5 years you will be " << YourAgeAfter5Years << " years old." << endl;

    return 0;
}
```