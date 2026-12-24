# 📚 Lesson #35: Functions Part 3 – Parameters

## 📌 Overview

This lesson explains how to use **Function Parameters** in **C++** through practical examples and a homework assignment. It transitions from functions that hardcode or read their own input (`cin`) to **reusable, parameterized functions** that accept values from `main()` and return a computed result.

```cpp
#include <iostream>
#include <string>
using namespace std;
```

> **💡 Learning Mindset:** A clean function should do **one thing well**—compute and return a value—without mixing in user input (`cin`) or output (`cout`). Reading values in `main()` and passing them as **arguments** makes functions far easier to test, maintain, and reuse across different parts of a program.

> **⚠️ Key Parameter Rules:**
> * **Parameters vs. Arguments:** **Parameters** are the variables listed in the function's definition (e.g., `int Num1, int Num2`). **Arguments** are the actual values passed when calling the function (e.g., `10, 20`).
> * **Order & Type Matter:** Arguments are matched to parameters by their position and must match (or be safely convertible to) the declared data types.
> * **Separation of Concerns:** Keep `cin` and `cout` inside `main()` (or dedicated I/O procedures) and let value-returning functions focus strictly on processing data.

---

## 🔍 1. Without Parameters vs. With Parameters

| Aspect | Without Parameters (`MySumFunction()`) | With Parameters (`MySumFunction(int Num1, int Num2)`) |
| :--- | :--- | :--- |
| **Data Source** | Reads input internally using `cin` | Receives data directly from the caller (`main()`) |
| **Reusability** | Low — tied to console prompts | High — works with literals, variables, or expressions |
| **Single Responsibility** | Mixes I/O (`cin`/`cout`) with calculation | Strictly performs the calculation and returns the result |
| **Calling in `main()`** | `cout << MySumFunction() << endl;` | `cout << MySumFunction(10, 20) << endl;` |

---

## 📝 2. Lesson Examples

### 🔹 Example 1: Function Without Parameters (Reading Input Inside)
```cpp
#include <iostream>
#include <string>
using namespace std;

int MySumFunction() {
    int Num1, Num2;

    cout << "Please Enter Number1?" << endl;
    cin >> Num1;

    cout << "Please Enter Number2?" << endl;
    cin >> Num2;

    return Num1 + Num2;
}

int main() {
    cout << MySumFunction() << endl;

    return 0;
}
```

### 🔹 Example 2: Function With Parameters (Passing Direct Literal Values)
```cpp
#include <iostream>
#include <string>
using namespace std;

int MySumFunction(int Num1, int Num2) {
    return Num1 + Num2;
}

int main() {
    cout << MySumFunction(10, 20) << endl;
    cout << MySumFunction(5, 7) << endl;
    cout << MySumFunction(3, 4) << endl;
    cout << MySumFunction(150, 20) << endl;

    return 0;
}
```

### 🔹 Example 3: Function With Parameters (Reading Input in `main()`)
```cpp
#include <iostream>
#include <string>
using namespace std;

int MySumFunction(int Num1, int Num2) {
    return Num1 + Num2;
}

int main() {
    int Num1, Num2;
    cin >> Num1;
    cin >> Num2;

    cout << MySumFunction(Num1, Num2) << endl;

    return 0;
}
```

---

## 💻 3. Homework Assignment (Lesson #35)

### 🔹 Assignment Requirement
Write programs to solve the following course problems using **functions** and **procedures**:

| Problem Set |
| :--- |
| `#1`, `#2`, `#14`, `#15`, `#16`, `#18`, `#19`, `#20`, `#21`, `#22`, `#23`, `#31`, `#32`, `#42`, `#43` |

> **📝 Note:** Solutions for these problems will be documented in separate README files.