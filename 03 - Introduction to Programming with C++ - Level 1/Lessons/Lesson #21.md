# 📚 Lesson #21: Increment & Decrement Operators (`++`, `--`)

## 📌 Overview

**Increment (`++`)** and **Decrement (`--`)** are unary shorthand operators in C++ used to increase or decrease a numeric variable's value by exactly **1**. They make counters and iterative updates shorter, cleaner, and easier to read than writing full arithmetic expressions.

---

## ⚙️ 1. Operators & Shorthand Equivalence

Assume `int A = 10, B = 20;` (from the lesson example):

| Operator | Name | Forms | Equivalent Long Form | Initial Value | Result |
| :--- | :--- | :--- | :--- | :--- | :--- |
| `++` | **Increment** | `A++` *(Postfix)*<br>`++A` *(Prefix)* | `A = A + 1;` | `A = 10` | `11` |
| `--` | **Decrement** | `B--` *(Postfix)*<br>`--B` *(Prefix)* | `B = B - 1;` | `B = 20` | `19` |

---

## 🔍 2. Standalone Statements: `A++` vs. `++A` (No Difference)

* **Standalone Single-Line Rule:** When `A++` or `++A` (and similarly `B--` or `--B`) is written **on its own standalone line**—not embedded inside a larger expression, assignment, or `cout` statement—both forms produce the **exact same result**.
* **Why?** Because the statement finishes completely before the next line executes, so `A` is simply incremented by `1` in memory either way.

> **🔜 Preview (Lesson #22):** A behavioral difference *only* appears when `++` or `--` is combined inside another expression (such as `int C = A++;` vs. `int C = ++A;`), which is covered in detail in the next lesson.

---

## 🧪 3. Lesson Examples

### Example 1: Postfix Form on Standalone Lines (`A++`, `B--`)

```cpp
#include <iostream>
using namespace std;

int main()
{
    int A = 10, B = 20;

    A++; // Same as A = A + 1
    B--; // Same as B = B - 1

    cout << "A = " << A << endl; // A = 11
    cout << "B = " << B << endl; // B = 19

    return 0;
}
```

---

### Example 2: Prefix Form in Visual Studio (`++A`, `--B`)

* **Key Observation:** Replacing `A++` and `B--` with `++A` and `--B` on standalone lines yields the **identical output** (`A = 11`, `B = 19`).

```cpp
#include <iostream>
using namespace std;

int main()
{
    int A = 10, B = 20;

    ++A; // Same result as A++ when on its own line
    --B; // Same result as B-- when on its own line

    cout << "A = " << A << endl; // A = 11
    cout << "B = " << B << endl; // B = 19

    return 0;
}
```