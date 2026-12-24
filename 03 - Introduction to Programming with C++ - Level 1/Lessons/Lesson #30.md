# 📚 Lesson #30: Data Type Conversion (Casting)

## 📌 Overview

This lesson explains **Data Type Conversion** and **Casting** in C++ both theoretically and practically. It covers the hierarchy between higher and lower data types, the difference between **implicit** and **explicit** casting (including data loss when narrowing types), and converting between **strings** and **numeric types** using standard functions from the **`<string>`** library.

```cpp
#include <iostream>
#include <string> // Required for stoi(), stof(), stod(), and to_string()
using namespace std;
```

> **💡 Learning Mindset:** Whenever converting between types—especially when converting to/from `string` or narrowing from a higher type to a lower type—**always prefer explicit conversion**. It makes your intent unmistakable to both the compiler and anyone reading the code, preventing subtle, silent bugs!

> **🎯 Preparatory Goal:** Understanding data type conversion prepares directly for **Lesson #31 (Strings)**, where numeric text inputs must be explicitly converted before performing arithmetic, and for **User Input & Menu Handling** with `enum` casting later in the course.

---

## 📊 1. Data Type Hierarchy & Conversion Rules

C++ arranges numeric data types from **lower** (smaller range/precision) to **higher** (larger range/precision):

```text
Higher Data Type  ▲
 ┌─────────────┐  │  No Data Loss
 │ Long Double │  │  (Widening Conversion)
 ├─────────────┤  │
 │   Double    │  │
 ├─────────────┤  │
 │    Float    │  │
 ├─────────────┤  │
 │    Long     │  │
 ├─────────────┤  ▼
 │     Int     │  │
 ├─────────────┤  │  Data Loss
 │    Short    │  │  (Narrowing Conversion — drops fractions)
 ├─────────────┤  │
 │    Char     │  ▼
 └─────────────┘
Lower Data Type
```

* **Upward (Lower ==>> Higher):** Safe widening conversion—**no data loss**.
* **Downward (Higher ==>> Lower):** Narrowing conversion—**possible data loss** (for example, converting `double` or `float` to `int` drops the fractional decimal part).

> **⚠️ Compiler Behavior Note:** When converting a floating-point number to `int`, C++ truncates the fractional part toward zero (dropping everything after the decimal point)—though depending on the language/compiler context, always be mindful of whether truncation/flooring or rounding is expected!

---

## 🧪 2. Core Conversion Methods & Reference Table

| Conversion Direction | Method / Syntax | Type | Example | Output |
| :--- | :--- | :--- | :--- | :--- |
| **`double` / `float` ==>> `int`** | `Num1 = Num2;` | **Implicit** | `int Num1 = 18.99;` | `18` |
| **`double` / `float` ==>> `int`** | `Num1 = (int)Num2;` | **Explicit (C-Style)** | `int Num1 = (int)18.99;` | `18` |
| **`double` / `float` ==>> `int`** | `Num1 = int(Num2);` | **Explicit (Function-Style)** | `int Num1 = int(18.99);` | `18` |
| **`string` ==>> `int`** | `stoi(str)` | **Library Function** | `stoi("123.456")` | `123` |
| **`string` ==>> `float`** | `stof(str)` | **Library Function** | `stof("123.456")` | `123.456` |
| **`string` ==>> `double`** | `stod(str)` | **Library Function** | `stod("123.456")` | `123.456` |
| **Number ==>> `string`** | `to_string(num)` | **Library Function** | `to_string(123)` | `"123"` |

> **📌 Important Library Requirement:** Always include `#include <string>` at the top of the file when using `stoi()`, `stof()`, `stod()`, or `to_string()` for full compatibility across all C++ compilers.

---

## 📝 3. Lesson Examples

### 🔹 Example 1: Converting `double` to `int` (Implicit vs. Explicit)
```cpp
#include <iostream>
using namespace std;

int main() {
    int Num1;
    double Num2 = 18.99;

    Num1 = Num2;        // Implicit conversion from double to int
    Num1 = (int)Num2;   // Explicit conversion (C-style cast)
    Num1 = int(Num2);   // Explicit conversion (function-style cast)

    cout << Num1 << endl; // Outputs: 18

    return 0;
}
```

### 🔹 Example 2: Converting `string` to `int`, `float`, and `double`
```cpp
#include <iostream>
#include <string>
using namespace std;

int main() {
    string str = "123.456";

    int num_int = stoi(str);       // string to integer
    float num_float = stof(str);   // string to float
    double num_double = stod(str); // string to double

    cout << "num_int = " << num_int << endl;       // Outputs: 123
    cout << "num_float = " << num_float << endl;   // Outputs: 123.456
    cout << "num_double = " << num_double << endl; // Outputs: 123.456

    return 0;
}
```

### 🔹 Example 3: Converting Numbers to `string`
```cpp
#include <iostream>
#include <string>
using namespace std;

int main() {
    int Num1 = 123;
    double Num2 = 18.99;

    string St1 = to_string(Num1);
    string St2 = to_string(Num2);

    cout << St1 << endl; // Outputs: "123"
    cout << St2 << endl; // Outputs: "18.990000"

    return 0;
}
```

---

## 💻 4. Homework Solution & Breakdown (Lesson #30)

### 🔹 Assignment Requirements
1. Convert `string st1 = "43.22"` to `double`, `float`, and `int`.
2. Convert `int N1 = 20` to `string`.
3. Convert `double N2 = 33.5` to `string`.
4. Convert `float N3 = 55.23` to `string` and to `int` (using all **three** conversion ways: implicit, C-style, and function-style).

### ✅ Complete Solution
```cpp
#include <iostream>
#include <string>
using namespace std;

int main()
{
    string st1 = "43.22";
    int N1 = 20;
    double N2 = 33.5;
    float N3 = 55.23;

    cout << "Datatypes Before Conversions:-\n";
    cout << "st1 = " << st1 << endl;
    cout << "N1 = " << N1 << endl;
    cout << "N2 = " << N2 << endl;
    cout << "N3 = " << N3 << endl;

    cout << "-------------------------------\n";

    // First: string -> int, float, double
    int st1_int = stoi(st1);
    float st1_float = stof(st1);
    double st1_double = stod(st1);

    // Second: int -> string
    string N1_string = to_string(N1);

    // Third: double -> string
    string N2_string = to_string(N2);

    // Fourth: float -> string and float -> int (all 3 ways)
    string N3_string = to_string(N3);
    int N3_int;
    N3_int = N3;       // Implicit conversion
    N3_int = (int)N3;  // Explicit conversion (C-style)
    N3_int = int(N3);  // Explicit conversion (function-style)

    cout << "Datatypes After Conversions:-\n";
    cout << "st1_int = " << st1_int << endl;
    cout << "st1_float = " << st1_float << endl;
    cout << "st1_double = " << st1_double << endl;
    cout << "N1_string = " << N1_string << endl;
    cout << "N2_string = " << N2_string << endl;
    cout << "N3_string = " << N3_string << endl;
    cout << "N3_int = " << N3_int << endl;

    return 0;
}
```