# 📚 Lesson #24: Relational Operators (`==`, `!=`, `>`, `<`, `>=`, `<=`)

## 📌 Overview

**Relational (Comparison) Operators** are used to compare two values or variables in C++. Every relational comparison evaluates to a **Boolean (`bool`)** result:
* **`1` (`true`)** if the comparison condition is satisfied.
* **`0` (`false`)** if the comparison condition is not satisfied.

> **🔑 Why Relational Operators Matter:** They form the decision-making foundation of programming—powering `if` statements, `while` loops, `for` loops, and data validation checks.

---

## 📊 1. Relational Operators Reference Table (`A = 10`, `B = 20`)

| Operator | Meaning | Example | Evaluation (`A = 10`, `B = 20`) | Console Output |
| :--- | :--- | :--- | :--- | :--- |
| `==` | Equal to | `(A == B)` | Is $10 = 20$? *(False)* | `0` |
| `!=` | Not equal to | `(A != B)` | Is $10 \neq 20$? *(True)* | `1` |
| `>` | Greater than | `(A > B)` | Is $10 > 20$? *(False)* | `0` |
| `<` | Less than | `(A < B)` | Is $10 < 20$? *(True)* | `1` |
| `>=` | Greater than or equal to | `(A >= B)` | Is $10 \ge 20$? *(False)* | `0` |
| `<=` | Less than or equal to | `(A <= B)` | Is $10 \le 20$? *(True)* | `1` |

> **⚠️ Syntax Rules:**
> * Always wrap relational expressions inside parentheses when printing with `cout` (e.g., `cout << (A == B);`) because the stream insertion operator `<<` has higher precedence than relational operators (`==`, `<`, `>`).
> * Never put a space inside multi-character operators (`==`, `!=`, `>=`, `<=`).

---

## 🚨 2. Critical Pitfall: Assignment (`=`) vs. Equality Comparison (`==`)

One of the most common bugs in C++ is accidentally writing a **single equals sign (`=`)** instead of a **double equals sign (`==`)**:

* **`A == B` (Comparison):** Checks whether `A` and `B` hold the same value without modifying either variable, returning `1` (`true`) or `0` (`false`).
* **`A = B` (Assignment):** Overwrites `A` with the value of `B`, and the expression evaluates to the newly assigned value of `A`!

### What Happens with `(A = B)` Inside `cout`?

```cpp
#include <iostream>
using namespace std;

int main()
{
    int A = 10, B = 20;

    // ❌ WRONG: Accidentally using = instead of ==
    cout << (A = B) << endl; // Overwrites A to 20, and prints 20 (NOT 0 or 1)!
    cout << "A is now: " << A << endl; // Prints 20 — original value of A (10) is lost!

    return 0;
}
```

| Expression | Intended Action | Actual Behavior in C++ | Value of `A` Afterward | Output |
| :--- | :--- | :--- | :--- | :--- |
| `(A == B)` | Compare if `A` equals `B` | Evaluates equality safely | `10` *(Unchanged)* | `0` |
| `(A = B)` | ❌ Mistakenly used `=` | Assigns `B` (`20`) into `A` and returns `20` | `20` *(Overwritten!)* | `20` *(or `0` if `B = 0`)* |

---

## 🧪 3. Lesson Examples

### Example A: Comparing Different Values (`A = 10`, `B = 20`)

```cpp
#include <iostream>
using namespace std;

int main()
{
    int A = 10, B = 20;

    cout << (A == B) << endl; // 0
    cout << (A != B) << endl; // 1
    cout << (A > B) << endl;  // 0
    cout << (A < B) << endl;  // 1
    cout << (A >= B) << endl; // 0
    cout << (A <= B) << endl; // 1

    return 0;
}
```

### Example B: Comparing Equal Values in Visual Studio (`A = 20`, `B = 20`)

When both variables hold the exact same value (`20`), notice how `==`, `>=`, and `<=` all evaluate to `1` (`true`):

```cpp
#include <iostream>
using namespace std;

int main()
{
    int A = 20, B = 20;

    cout << (A == B) << endl; // 1
    cout << (A != B) << endl; // 0
    cout << (A > B) << endl;  // 0
    cout << (A < B) << endl;  // 0
    cout << (A >= B) << endl; // 1
    cout << (A <= B) << endl; // 1

    return 0;
}
```

---

## 💻 Homework Solution (Lesson #24)

### Homework: Interactive Relational Comparison Program

* **Key Details:** Prompts the user to enter two numbers `A` and `B` dynamically, then prints the result (`1` or `0`) of all six relational comparisons between them.

```cpp
#include <iostream>
using namespace std;

int main()
{
    int A, B;

    cout << "Please enter the first number A?\n";
    cin >> A;

    cout << "Please enter the second number B?\n";
    cin >> B;

    cout << A << " = " << B << " is " << (A == B) << endl;
    cout << A << " != " << B << " is " << (A != B) << endl;
    cout << A << " > " << B << " is " << (A > B) << endl;
    cout << A << " < " << B << " is " << (A < B) << endl;
    cout << A << " >= " << B << " is " << (A >= B) << endl;
    cout << A << " <= " << B << " is " << (A <= B) << endl;

    return 0;
}
```