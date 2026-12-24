# 📚 Lesson #20: Arithmetic Operators (`+`, `-`, `*`, `/`, `%`)

## 📌 Overview

**Arithmetic Operators** are used to perform fundamental mathematical calculations on numeric variables and literals in C++. Understanding how C++ evaluates **division (`/`)** and **modulus (`%`)**—especially when operands are integers versus floating-point numbers—is critical to avoiding subtle logic bugs.

---

## 🧮 1. The Five Basic Arithmetic Operators

Assume `int A = 10, B = 20;` (from the lesson example):

| Operator | Name | Description | Example (`A = 10, B = 20`) | Output |
| :--- | :--- | :--- | :--- | :--- |
| `+` | **Addition** | Adds two operands together | `A + B` | `30` |
| `-` | **Subtraction** | Subtracts the right operand from the left operand | `A - B` | `-10` |
| `*` | **Multiplication** | Multiplies two operands | `A * B` | `200` |
| `/` | **Division** | Divides the left operand by the right operand | `A / B` | `0` *(integer division!)* |
| `%` | **Modulus (Remainder)** | Returns the **remainder** after integer division | `A % B` | `10` |

---

## 🔍 2. Deep Dive: Division (`/`) vs. Modulus (`%`)

### A. How Division (`/`) Works in C++

The behavior of `/` depends completely on the **data types** of its two operands:

1. **Integer Division (`int / int`):**
   * When **both** operands are integers (`int`, `short`, `long`), C++ performs **integer division** and **truncates (drops) the fractional/decimal part** toward zero—it does *not* round.
   * **Example 1 (`A = 10, B = 20`):** Mathematically, 10/20 = 0.5. Because both `A` and `B` are `int`, C++ discards `.5` and returns **`0`**.
   * **Example 2 (`7 / 2`):** Mathematically 3.5 ==>> C++ returns **`3`**.
2. **Floating-Point Division (`float` or `double`):**
   * If **at least one** operand is a floating-point type (`float` or `double`), C++ preserves the decimal precision.
   * **Example:** `10.0 / 20` or `(float)A / B` ==>> returns **`0.5`**.
3. **Division by Zero (`A / 0`):**
   * Dividing an integer by `0` causes a **runtime crash / Undefined Behavior**. Always ensure the divisor `B != 0`.

---

### B. How Modulus (`%`) Works in C++

The **Modulus operator (`%`)** computes the **remainder** left over after dividing the first integer by the second integer.

* **Integer-Only Rule:** `%` works **only with integral types** (`int`, `short`, `long`, `char`). Using `%` with `float` or `double` (e.g., `10.5 % 2`) causes a **compile-time syntax error**.
* **Mathematical Formula:**
  A mod B = A - ( floor(A/B) * B)

#### Step-by-Step Resolution of Common Cases

| Expression | Step-by-Step Calculation | Result | Key Rule / Takeaway |
| :--- | :--- | :--- | :--- |
| `10 % 20` | 20 goes into 10 **zero times** (0 * 20 = 0), leaving **10** | **`10`** | Whenever 0 <= A < B, `A % B` is always **`A`**! |
| `20 % 10` | 10 goes into 20 **two times** (2 * 10 = 20), leaving **0** | **`0`** | A remainder of `0` means A is evenly divisible by B. |
| `17 % 5` | 5 goes into 17 **three times** (3 * 5 = 15), leaving **2** | **`2`** | Standard remainder after whole-number division. |
| `N % 2` | Remainder when dividing any integer N by 2 | `0` or `1` | Used to check **Even (`0`)** vs. **Odd (`1`)** numbers. |
| `N % 10` | Remainder when dividing any positive integer N by 10 | `0`–`9` | Extracts the **last (rightmost) digit** of a number. |

---

## 🧪 3. Lesson Example

### Example: Arithmetic Operations on Fixed Integers (`A = 10, B = 20`)

```cpp
#include <iostream>
using namespace std;

int main()
{
    int A = 10, B = 20;

    cout << "A + B = " << A + B << endl; // 30
    cout << "A - B = " << A - B << endl; // -10
    cout << "A * B = " << A * B << endl; // 200
    cout << "A / B = " << A / B << endl; // 0 (integer division truncates 0.5 -> 0)
    cout << "A % B = " << A % B << endl; // 10 (remainder of 10 / 20 is 10)

    return 0;
}
```

---

## 💻 Homework Solution (Lesson #20)

### Homework: Interactive Arithmetic Calculator

* **Key Details:**
  * Prompts the user to enter two integers `A` and `B` dynamically using `cin >>` (building on **Lesson #18**).
  * Uses `int` so both integer division (`/`) and the modulus operator (`%`) work cleanly.
  * Displays each arithmetic expression alongside its evaluated result.

```cpp
#include <iostream>
using namespace std;

int main()
{
    int A, B;

    cout << "Please enter the first Number A?\n";
    cin >> A;
    cout << "Please enter the second Number B?\n";
    cin >> B;

    cout << endl;

    cout << A << " + " << B << " = " << A + B << endl;
    cout << A << " - " << B << " = " << A - B << endl;
    cout << A << " * " << B << " = " << A * B << endl;
    cout << A << " / " << B << " = " << A / B << endl;
    cout << A << " % " << B << " = " << A % B << endl;

    return 0;
}
```

#### Sample Run (`A = 10`, `B = 20`)

```text
Please enter the first Number A?
10
Please enter the second Number B?
20

10 + 20 = 30
10 - 20 = -10
10 * 20 = 200
10 / 20 = 0
10 % 20 = 10
```