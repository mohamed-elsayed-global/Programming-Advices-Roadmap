# 📚 Lesson #25: Logical Operators (`&&`, `||`, `!`)

## 📌 Overview

**Logical Operators** combine or invert boolean expressions (`true` / `false`) to build complex conditions in C++. Every logical expression evaluates to a **Boolean (`bool`)** result:
* **`1` (`true`)**
* **`0` (`false`)**

> **📌 Scope Note:** C++ also includes **bitwise operators** (`&`, `|`, `~`, `^`), which operate on individual binary bits rather than boolean logic. Those are covered at a later stage—for logical conditions, always use **double ampersand (`&&`)**, **double pipe (`||`)**, and **exclamation mark (`!`)**.

---

## 📊 1. Logical Operators Reference & Truth Tables

| Operator | Name | Description | Rule |
| :--- | :--- | :--- | :--- |
| `&&` | **Logical AND** | Returns `true` (`1`) **only if both** operands are `true` (`1`). | If any side is `0`, the result is `0`. |
| `\|\|` | **Logical OR** | Returns `true` (`1`) if **at least one** operand is `true` (`1`). | Only `0` when both sides are `0`. |
| `!` | **Logical NOT** | Inverts/reverses the boolean state (`!true` $\rightarrow$ `0`, `!false` $\rightarrow$ `1`). | Flips `1` $\leftrightarrow$ `0`. |

### Truth Table (`A = 1`, `B = 0`)

| `A` | `B` | `A && B` | `A \|\| B` | `!A` | `!B` | `!(A && B)` | `!(A \|\| B)` |
| :---: | :---: | :---: | :---: | :---: | :---: | :---: | :---: |
| `1` (`true`) | `0` (`false`) | `0` | `1` | `0` | `1` | `1` | `0` |

> **⚠️ Critical Syntax Reminders:**
> 1. **Always use `&&` and `||` (Doubled):** Writing a single `&` or `|` performs a bitwise operation instead of a logical boolean check.
> 2. **Translate Math `=` to C++ `==`:** In homework diagrams written in plain math/logic notation (e.g., `7 = 7` or `8 = 8`), always translate single `=` into C++'s equality comparison operator `==` (`7 == 7`, `8 == 8`).
> 3. **Wrap Expressions in Parentheses inside `cout`:** Always write `cout << (A && B);` so `<<` does not conflict with operator precedence.

---

## 🧪 2. Lesson Examples

### Example 1: Basic Logical Operations (`bool A = 1, B = 0`)

```cpp
#include <iostream>
using namespace std;

int main()
{
    bool A = 1, B = 0;

    cout << (A && B) << endl;    // 0
    cout << (A || B) << endl;    // 1
    cout << !A << endl;          // 0
    cout << !B << endl;          // 1
    cout << !(A && B) << endl;   // 1
    cout << !(A || B) << endl;   // 0

    return 0;
}
```

### Example 2: Compound Logical Expression Using `bool Result`

```cpp
#include <iostream>
using namespace std;

int main()
{
    bool Result;

    // NOT(5 > 6 OR 7 = 7) AND NOT(1 OR false)
    Result = !(5 > 6 || 7 == 7) && !(1 || 0);

    cout << Result << endl; // 0

    return 0;
}
```

---

## 💻 Homework Solutions (Lesson #25)

Using the `bool Result;` pattern shown in Visual Studio, here are the complete C++ implementations and evaluated outputs (`1` or `0`) for all expressions from the homework slides.

### Part 1: Grid of 24 Expressions (4 Columns * 6 Rows)

```cpp
#include <iostream>
using namespace std;

int main()
{
    bool Result;

    // ================= Column 1 =================
    Result = (12 >= 12);
    cout << "12 >= 12 : " << Result << endl; // 1

    Result = (12 > 7);
    cout << "12 > 7 : " << Result << endl; // 1

    Result = (8 < 6);
    cout << "8 < 6 : " << Result << endl; // 0

    Result = (8 == 8);
    cout << "8 = 8 : " << Result << endl; // 1

    Result = (12 <= 12);
    cout << "12 <= 12 : " << Result << endl; // 1

    Result = (7 == 5);
    cout << "7 = 5 : " << Result << endl; // 0

    cout << "-----------------------------------\n";

    // ================= Column 2 =================
    Result = !(12 >= 12);
    cout << "NOT(12 >= 12) : " << Result << endl; // 0

    Result = !(12 < 7);
    cout << "NOT(12 < 7) : " << Result << endl; // 1

    Result = !(8 < 6);
    cout << "NOT(8 < 6) : " << Result << endl; // 1

    Result = !(8 == 8);
    cout << "NOT(8 = 8) : " << Result << endl; // 0

    Result = !(12 <= 12);
    cout << "NOT(12 <= 12) : " << Result << endl; // 0

    Result = !(7 == 5);
    cout << "NOT(7 = 5) : " << Result << endl; // 1

    cout << "-----------------------------------\n";

    // ================= Column 3 =================
    Result = (1 && 1);
    cout << "1 AND 1 : " << Result << endl; // 1

    Result = (true && 0);
    cout << "True AND 0 : " << Result << endl; // 0

    Result = (0 || 1);
    cout << "0 OR 1 : " << Result << endl; // 1

    Result = (0 || 0);
    cout << "0 OR 0 : " << Result << endl; // 0

    Result = !0;
    cout << "Not 0 : " << Result << endl; // 1

    Result = !(1 || 0);
    cout << "Not (1 OR 0) : " << Result << endl; // 0

    cout << "-----------------------------------\n";

    // ================= Column 4 =================
    Result = (7 == 7) && (7 > 5);
    cout << "(7 = 7) and (7 > 5) : " << Result << endl; // 1

    Result = (7 == 7) && (7 < 5);
    cout << "(7 = 7) and (7 < 5) : " << Result << endl; // 0

    Result = (7 == 7) || (7 < 5);
    cout << "(7 = 7) OR (7 < 5) : " << Result << endl; // 1

    Result = (7 < 7) || (7 > 5);
    cout << "(7 < 7) OR (7 > 5) : " << Result << endl; // 1

    Result = !(7 == 7) && (7 > 5);
    cout << "NOT (7 = 7) and (7 > 5) : " << Result << endl; // 0

    Result = (7 == 7) && !(7 < 5);
    cout << "(7 = 7) and Not (7 < 5) : " << Result << endl; // 1

    return 0;
}
```

---

### Part 2: Nested Compound Expressions (6 Problems)

```cpp
#include <iostream>
using namespace std;

int main()
{
    bool Result;

    // 1. (5 > 6 and 7 = 7) OR (1 Or 0)
    //    (0 && 1) || (1 || 0)  -->  0 || 1  -->  1
    Result = (5 > 6 && 7 == 7) || (1 || 0);
    cout << "1) " << Result << endl; // 1

    // 2. NOT(5 > 6 and 7 = 7) OR (1 Or 0)
    //    !(0 && 1) || (1 || 0)  -->  !0 || 1  -->  1 || 1  -->  1
    Result = !(5 > 6 && 7 == 7) || (1 || 0);
    cout << "2) " << Result << endl; // 1

    // 3. NOT(5 > 6 and 7 = 7) OR NOT(1 Or 0)
    //    !(0 && 1) || !(1 || 0)  -->  1 || 0  -->  1
    Result = !(5 > 6 && 7 == 7) || !(1 || 0);
    cout << "3) " << Result << endl; // 1

    // 4. NOT(5 > 6 OR 7 = 7) AND NOT(1 Or 0)
    //    !(0 || 1) && !(1 || 0)  -->  0 && 0  -->  0
    Result = !(5 > 6 || 7 == 7) && !(1 || 0);
    cout << "4) " << Result << endl; // 0

    // 5. ((5 > 6 AND 7 <= 8) OR (8 > 1 and 4 <= 3)) AND True
    //    ((0 && 1) || (1 && 0)) && 1  -->  (0 || 0) && 1  -->  0
    Result = ((5 > 6 && 7 <= 8) || (8 > 1 && 4 <= 3)) && true;
    cout << "5) " << Result << endl; // 0

    // 6. ((5 > 6 AND NOT(7 <= 8)) AND (8 > 1 OR 4 <= 3)) OR True
    //    ((0 && !1) && (1 || 0)) || 1  -->  (0 && 1) || 1  -->  0 || 1  -->  1
    Result = ((5 > 6 && !(7 <= 8)) && (8 > 1 || 4 <= 3)) || true;
    cout << "6) " << Result << endl; // 1

    return 0;
}
```