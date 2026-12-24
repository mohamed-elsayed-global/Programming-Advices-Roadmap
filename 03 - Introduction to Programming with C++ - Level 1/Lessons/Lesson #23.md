# 📚 Lesson #23: Assignment Operators (`=`, `+=`, `-=`, `*=`, `/=`, `%=`)

## 📌 Overview

**Assignment Operators** are used to assign and update values stored in variables. Beyond the basic assignment operator (`=`), C++ provides **Compound Assignment Operators** (`+=`, `-=`, `*=`, `/=`, `%=`) that combine an arithmetic operation with assignment into a single, concise statement.

> **⚡ Why Experienced Developers Use Compound Operators:** They make code faster to write, cleaner to read, and eliminate redundant repetition of variable names (especially when working with long, descriptive identifiers like `MonthlySalary += Bonus;` instead of `MonthlySalary = MonthlySalary + Bonus;`).

> **🎯 Dr. Mohammed Abu-Hadhoud Recommendation (Self-Practice):** Even though small foundational lessons like this one do not have dedicated homework assignments, Dr. Mohammed Abu-Hadhoud strongly recommends typing and experimenting with these examples in the IDE—changing variable values and tracing the output—so the shorthand syntax becomes second nature before moving to larger problems.

---

## 📊 1. Assignment Operators Reference Table (`A = 10`, `B = 20`)

| Operator | Name | Example | Equivalent To | Standalone Result (if `A = 10`, `B = 20`) |
| :--- | :--- | :--- | :--- | :--- |
| `=` | Simple Assignment | `A = 5;` | `A = 5;` | `A = 5` |
| `+=` | Addition Assignment | `A += B;` | `A = A + B;` | `A = 30` |
| `-=` | Subtraction Assignment | `A -= B;` | `A = A - B;` | `A = -10` |
| `*=` | Multiplication Assignment | `A *= B;` | `A = A * B;` | `A = 200` |
| `/=` | Division Assignment | `A /= B;` | `A = A / B;` | `A = 0` *(integer division: $10 / 20 = 0$)* |
| `%=` | Modulus Assignment | `A %= B;` | `A = A % B;` | `A = 10` *(remainder: $10 \bmod 20 = 10$)* |

> **⚠️ Syntax Note:** There is **no space** between the arithmetic symbol and `=` (write `+=`, `-=`, `*=`, `/=`, `%=` as a single operator token).

---

## 🧪 2. Lesson Example & Crucial Execution Note

```cpp
#include <iostream>
using namespace std;

int main()
{
    int A = 10, B = 20;

    A += B; // A = A + B  --> A becomes 30
    cout << "A = " << A << endl;

    A -= B; // A = A - B  --> A becomes 10 (uses 30, NOT original 10!)
    cout << "A = " << A << endl;

    A *= B; // A = A * B  --> A becomes 200
    cout << "A = " << A << endl;

    A /= B; // A = A / B  --> A becomes 10
    cout << "A = " << A << endl;

    A %= B; // A = A % B  --> A becomes 10
    cout << "A = " << A << endl;

    return 0;
}
```

---

## 🔍 3. Key Takeaway: Tracing `A` as It Continuously Changes

> **🚨 Important Observation:** In sequential top-to-bottom execution, **each compound assignment overwrites `A` in memory**. Subsequent lines do **not** use the initial `A = 10`—they use the **latest updated value** of `A` from the immediately preceding operation!

### Step-by-Step Memory Trace (`B` remains `20` throughout)

| Step | Statement Executed | Calculation Performed (Using Current `A`) | Updated Value of `A` | Console Output |
| :--- | :--- | :--- | :--- | :--- |
| **Init** | `int A = 10, B = 20;` | Initial values stored in RAM | `10` | — |
| **1** | `A += B;` | A = 10 + 20 | `30` | `A = 30` |
| **2** | `A -= B;` | A = 30 - 20 | `10` | `A = 10` |
| **3** | `A *= B;` | A = 10 * 20 | `200` | `A = 200` |
| **4** | `A /= B;` | A = 200 / 20 | `10` | `A = 10` |
| **5** | `A %= B;` | A = 10 % 20 *(since 10 < 20, remainder is 10)* | `10` | `A = 10` |

---

## 🧠 4. Community Q&A: Multi-Variable & Chained Compound Assignments

A question from the roadmap community: *How do compound assignments work when combining three variables (`a`, `b`, `c`)?*

| Expression | Equivalent To | What Happens in Memory? | Status |
| :--- | :--- | :--- | :--- |
| `a += b + c;` | `a = a + (b + c);` | Adds both `b` and `c` into `a`. **Only `a` changes**; `b` and `c` stay untouched! | ✅ Valid & Clean |
| `a += b += c;` | `a = a + (b = b + c);` | Evaluates **right-to-left**: first `b` becomes `b + c`, then the new `b` is added to `a`. **Both `a` and `b` change!** | ✅ Valid *(Use carefully)* |
| `a += b +;` | — | Incomplete expression—the `+` operator is missing its right-hand operand (unless written across two lines like `a += b + \n c;`). | ❌ Syntax Error |

> **💡 Pro Tip:** Because arithmetic operators (`+`, `-`, `*`, `/`) have **higher precedence** than compound assignment operators (`+=`, `-=`), C++ evaluates the entire right-hand expression (`b + c`) first before applying `+=` to `a`.

---

## 💻 5. Self-Practice Lab: Combining Small Homework-Free Lessons (#19 – #23)

Following **Dr. Mohammed Abu-Hadhoud Recommendation**, here is a hands-on C++ practice program that combines all the small foundational lessons covered so far that did not have dedicated homework assignments:
* **Lesson #19:** Choosing memory-efficient data types & type modifiers (`unsigned short`, `sizeof()`).
* **Lesson #21:** Standalone Increment & Decrement (`++`, `--`).
* **Lesson #22:** Postfix vs. Prefix evaluation inside expressions (`Score++` vs. `++Score`).
* **Lesson #23:** Compound Assignment Operators (`+=`, `-=`, `*=`, `/=`, `%=`) with continuous state tracking.

```cpp
#include <iostream>
using namespace std;

int main()
{
    // Lesson #19: Using appropriate data types & modifiers for non-negative small numbers
    unsigned short Score = 100;
    unsigned short Bonus = 20;

    cout << "Memory used by Score (unsigned short): " << sizeof(Score) << " bytes\n";
    cout << "Initial Score = " << Score << "\n\n";

    // Lesson #21: Standalone Increment & Decrement (same effect whether prefix or postfix)
    Score++; // Score becomes 101
    --Bonus; // Bonus becomes 19
    cout << "After standalone ++ and -- : Score = " << Score << ", Bonus = " << Bonus << "\n\n";

    // Lesson #22: Postfix vs. Prefix during assignment
    unsigned short SnapshotPostfix = Score++; // SnapshotPostfix gets 101, then Score becomes 102
    unsigned short SnapshotPrefix = ++Score;  // Score becomes 103 first, then SnapshotPrefix gets 103
    cout << "Postfix Snapshot = " << SnapshotPostfix << " | Prefix Snapshot = " << SnapshotPrefix << "\n";
    cout << "Current Score = " << Score << "\n\n";

    // Lesson #23: Compound Assignment Operators (continuously mutating Score)
    Score += Bonus; // 103 + 19 = 122
    cout << "After Score += Bonus : " << Score << endl;

    Score -= 22;    // 122 - 22 = 100
    cout << "After Score -= 22    : " << Score << endl;

    Score *= 3;     // 100 * 3  = 300
    cout << "After Score *= 3     : " << Score << endl;

    Score /= 4;     // 300 / 4  = 75
    cout << "After Score /= 4     : " << Score << endl;

    Score %= 10;    // 75 % 10  = 5
    cout << "After Score %= 10    : " << Score << endl;

    return 0;
}
```