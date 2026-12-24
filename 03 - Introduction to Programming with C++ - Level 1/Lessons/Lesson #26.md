# 📚 Lesson #26: Math Functions in C++ (`<cmath>`)

## 📌 Overview

C++ provides a rich set of built-in mathematical functions inside the **`<cmath>`** header library. Instead of manually writing complex algorithms from scratch for square roots, exponents, or rounding logic, including `<cmath>` allows calling ready-made functions directly—covering slides, practical implementation in **Visual Studio**, and problem-solving exercises.

```cpp
#include <iostream>
#include <cmath> // Required for math functions (sqrt, round, pow, ceil, floor, abs)
using namespace std;
```

> **💡 Learning Mindset:** It is **not** necessary to memorize every single math function in `<cmath>` all at once. Treat `<cmath>` as a reference toolkit—learn the core functions shown below, and look up specialized functions (such as `sin()`, `cos()`, `log()`, etc.) whenever a future problem requires them. It is also possible to browse [cppreference - `<cmath>`](https://en.cppreference.com/w/cpp/header/cmath) purely as a reference checkout without feeling overwhelmed.

> **🎯 Preparatory Goal:** These exercises are designed as preparation for **Functions & Procedures** later in the course, where each calculation will become reusable logic.

---

## 📊 1. Core `<cmath>` Functions Reference

| Function | Purpose | Behavior & Rules | Example | Output |
| :--- | :--- | :--- | :--- | :--- |
| **`sqrt(x)`** | **Square Root** | Calculates square_root(x) (`sqrt(x)`). | `sqrt(64)` | `8` |
| **`round(x)`** | **Round to Nearest** | Rounds `.5` and above **up** (away from zero); below `.5` **down**. | `round(2.4)` / `round(2.5)` | `2` / `3` |
| **`pow(x, y)`** | **Power / Exponent** | Calculates x^y (`x` raised to the power `y`). | `pow(2, 4)` | `16` |
| **`ceil(x)`** | **Ceiling (Round Up)** | Always rounds **up** to the nearest integer (>= x). | `ceil(2.1)` / `ceil(-2.1)` | `3` / `-2` |
| **`floor(x)`** | **Floor (Round Down)** | Always rounds **down** to the nearest integer (<= x). | `floor(2.9)` / `floor(-2.9)` | `2` / `-3` |
| **`abs(x)`** | **Absolute Value** | Strips or removes the negative sign, returning the distance from `0`. | `abs(-10)` / `abs(10)` | `10` / `10` |

### 🔍 Key Behavioral Nuances & Experiments (`ceil`, `floor`, `round`, & `pow`)

1. **Whole Numbers & Whole-Decimal Inputs in `ceil()` and `floor()`:**
   - If a number already has no fractional part (such as `3` or `3.0`), neither `ceil()` nor `floor()` changes it—showing that their rounding effect comes into play when an integer is paired with a fractional part:
   - `ceil(3)` ==>> `3`
   - `floor(3)` ==>> `3`

2. **Negative Numbers on the Number Line (`ceil` vs. `floor`):**
   - **`ceil(x)`** always moves **right** (toward +infinity / `+infinity`): `ceil(-2.9)` ==>> `-2` (because -2 > -2.9).
   - **`floor(x)`** always moves **left** (toward -infinity / `-infinity`): `floor(-2.9)` ==>> `-3` (because -3 < -2.9).

3. **`pow(x, 2)` vs. `x * x`:**
   - Both compute x^2, and `pow(x, y)` is convenient and clear for general or fractional exponents (such as `pow(4, 0.5)` for a square root). However, keep in mind its floating-point nature and that `pow()` returns a floating-point (`double`) value.

4. **How `round()` Behaves on Integer Results:**
   - When a value is already a whole integer (such as counts or whole seconds), `round()` leaves that integer value unchanged.

---

## 🧪 2. Combining & Nesting Math Functions

Because math functions return numeric values, it is possible to:
* **Combine them with arithmetic operators (`+`, `-`, `*`, `/`):** `sqrt(64) + 2` ==>> `8 + 2 = 10`
* **Nest one function inside another** (evaluated from the **innermost** parentheses outward):

```cpp
double x = 64;
cout << sqrt(x) << endl;          // 8
cout << sqrt(50) << endl;         // 7.07107
cout << round(sqrt(50)) << endl;  // 7  <-- sqrt(50) runs first, then round()
```

---

## 📝 3. Personal Reflections from Lesson #26 Homework

### ⭐ Problems I Enjoyed
* **Problem #31 (Powers of 2, 3, and 4 with `round`):** Really enjoyed solving this one because of its clean, steady progression across powers and seeing how `pow` and `round` work together.

### ⚠️ Problems Needing Deep Caution
* **Problem #23 (Circle Area Described Around an Arbitrary Triangle with `round`):** Requires real caution—especially with parentheses `()` and operator precedence—where a misplaced or missing parenthesis changes the result or causes a build error. Breaking long expressions into intermediate steps helps keep them readable and safe.

### 💡 Additional Observations & Intuitions
* **Problem #42 (Task Duration in Seconds with `round`):** Noticed the `float` data types and wondered about fractional days/seconds, leading to the intuition that `round` doesn't alter values that are already whole integers (like counting units/seconds).
* **Problem #43 (Seconds to Days, Hours, Minutes, Seconds):** Reminded me of our earlier code and the same intuition that integer results stay unchanged with `round`, plus noticing how `floor` is used in the context compared to direct division (and spotting repeated `cout` lines in the original code).

---

## 💻 4. Homework Solutions & Deep-Dive Explanations (Lesson #26)

> **🎯 Goal for Future Lessons:** Writing clean, self-contained math calculations now prepares directly for the upcoming **Functions & Procedures** lessons, where each formula below will be refactored into its own reusable C++ function!

---

### 🔹 Problem #16: Rectangle Area Through Diagonal and Side
* **Formula:** Area = a * sqrt(d^2 - a^2)
* **Requirement:** Use `pow()` inside `sqrt()`.
* **Example Input:** `a = 5`, `d = 40` ==>> **Output:** `198.431`

```cpp
#include <iostream>
#include <cmath>
using namespace std;

int main()
{
    float SideArea, Diagonal;

    cout << "Enter the value of Diagonal of Rectangle ?\n";
    cin >> Diagonal;
    cout << "Enter the value of Side Area of rectangle ?\n";
    cin >> SideArea;

    cout << "--------------------------" << endl;

    float Area = SideArea * sqrt(pow(Diagonal, 2) - pow(SideArea, 2));
    cout << "Area of Rectangle = " << Area << endl;

    return 0;
}
```

---

### 🔹 Problem #18: Circle Area (Using `ceil`)
* **Formula:** Area = 3.14 * r^2
* **Requirement:** Apply `ceil()` to the final result.
* **Example Input:** `r = 5` ==>> **Output:** `78.5` (`ceil` ==>> `79`)

```cpp
#include <iostream>
#include <cmath>
using namespace std;

int main()
{
    float Radius;

    cout << "Enter the value of Radius ?\n";
    cin >> Radius;

    cout << "--------------------------" << endl;

    float Area = 3.14 * pow(Radius, 2);
    cout << "Area of Circle = " << Area << endl;
    cout << "Area of Circle after using Ceil Function = " << ceil(Area) << endl;

    return 0;
}
```

---

### 🔹 Problem #19: Circle Area Through Diameter (Using `ceil`)
* **Formula:** Area = (3.14 / D^2)/(4)
* **Requirement:** Apply `ceil()` to the final result.
* **Example Input:** `D = 10` ==>> **Output:** `78.5` (`ceil` ==>> `79`)

```cpp
#include <iostream>
#include <cmath>
using namespace std;

int main()
{
    float Diameter;

    cout << "Enter the value of Diameter ?\n";
    cin >> Diameter;

    cout << "--------------------------" << endl;

    float Area = (3.14 * pow(Diameter, 2)) / 4;
    cout << "Area of Circle = " << Area << endl;
    cout << "Area of Circle after using Ceil Function = " << ceil(Area) << endl;

    return 0;
}
```

---

### 🔹 Problem #20: Circle Area Inscribed in a Square (Using `ceil`)
* **Formula:** Area = 3.14 * (A/2)^2 = (3.14 / A^2)/(4)
* **Requirement:** Apply `ceil()` to the final result.
* **Example Input:** `A = 10` ==>> **Output:** `78.5` (`ceil` ==>> `79`)

```cpp
#include <iostream>
#include <cmath>
using namespace std;

int main()
{
    float SquareSide;

    cout << "Enter the value of Square Side ?\n";
    cin >> SquareSide;

    cout << "--------------------------" << endl;

    // Method 1: Radius is half the square's side (r = A / 2) -> Area = PI * (A/2)^2
    float Area1 = (3.14 * pow(SquareSide / 2, 2));

    // Method 2: Algebraically expanded form -> Area = (PI * A^2) / 4
    float Area2 = (3.14 * pow(SquareSide, 2)) / 4;

    cout << "Area of Circle using this method of writing = " << Area1 << endl;
    cout << "Area of Circle using of another method = " << Area2 << endl;
    cout << "Area of Circle after using Ceil Function = " << ceil(Area1) << " and " << ceil(Area2) << endl;

    return 0;
}
```

#### 📖 Code Breakdown: Why `Area1` and `Area2` Produce the Exact Same Result
1. **Geometric Meaning:** When a circle is inscribed inside a square of side A, the circle's diameter equals A, which means its radius is r = A/2.
2. **Method 1 (`Area1`):** Directly substitutes r = SquareSide / 2 into 3.14 * r^2:
   * Because `SquareSide` is a `float`, `SquareSide / 2` performs **floating-point division** (e.g., `5 / 2` becomes `2.5`, not `2`).
   * Then `pow(2.5, 2)` computes 6.25, and 3.14 * 6.25 = 19.625.
3. **Method 2 (`Area2`):** Uses the algebraic identity (A/2)^2 = (A^2)/(2^2) = (A^2)/4:
   * First `pow(5, 2)` computes 25, then 3.14 * 25 = 78.5, and 78.5 / 4 = 19.625.
4. **Formatting Tip on the Last Line:** In the original `cout`, `<< ceil(Area1) << ceil(Area2)` prints both numbers back-to-back without a space (e.g., `7979` for input `10`). Adding `" and "` or `" | "` between them keeps the two outputs clearly separated!

---

### 🔹 Problem #21: Circle Area Along the Circumference (Using `floor`)
* **Formula:** Area = (L^2)/(4 * 3.14)
* **Requirement:** Apply `floor()` to the final result.
* **Example Input:** `L = 20` ==>> **Output:** `31.8471` (`floor` ==>> `31`)

```cpp
#include <iostream>
#include <cmath>
using namespace std;

int main()
{
    float Circumference;

    cout << "Enter the value of Circumference ?\n";
    cin >> Circumference;

    cout << "--------------------------" << endl;

    float Area = pow(Circumference, 2) / (4 * 3.14);
    cout << "Area of Circle = " << Area << endl;
    cout << "Area of Circle after using Floor Function = " << floor(Area) << endl;

    return 0;
}
```

---

### 🔹 Problem #22: Circle Area Inscribed in an Isosceles Triangle (Using `floor`)
* **Formula:** Area = 3.14 * (b^2)/4 * (2a - b)/(2a + b)
* **Requirement:** Apply `floor()` to the final result.
* **Example Input:** `a = 20`, `b = 10` ==>> **Output:** `47.1` (`floor` ==>> `47`)

```cpp
#include <iostream>
#include <cmath>
using namespace std;

int main()
{
    float Base, Leg;

    cout << "Please enter the Base?\n";
    cin >> Base;
    cout << "Please enter the Leg?\n";
    cin >> Leg;

    float Area = 3.14 * (pow(Base, 2) / 4) * (((2 * Leg) - Base) / ((2 * Leg) + Base));

    cout << "------------------------------" << endl;

    cout << "Circle Area Inscribed in an Isosceles Triangle = " << Area << endl;
    cout << "Area of Circle after using Floor Function = " << floor(Area) << endl;

    return 0;
}
```

---

### 🔹 Problem #23: Circle Area Described Around an Arbitrary Triangle (Using `round`)
* **Formulas:**
  p = (a + b + c)/2
  Area = 3.14 * ((a * b * c) / (4 * (sqrt(p * (p - a) * (p - b) * (p - c)))))^2
* **Requirement:** Apply `round()` to the final result.
* **Example Input:** `a = 5`, `b = 6`, `c = 7` ==>> **Output:** `40.0678` (`round` ==>> `40`)

```cpp
#include <iostream>
#include <cmath>
using namespace std;

int main()
{
    float a, b, c;

    cout << "Please enter a?\n";
    cin >> a;
    cout << "Please enter b?\n";
    cin >> b;
    cout << "Please enter c?\n";
    cin >> c;

    float p = (a + b + c) / 2;
    float Area = 3.14 * (pow(((a * b * c) / (4 * (sqrt(p * (p - a) * (p - b) * (p - c))))), 2));

    cout << "------------------------------" << endl;

    cout << "Circle Area Described around an Arbitrary Triangle = " << Area << endl;
    cout << "Area of Circle after using Round Function = " << round(Area) << endl;

    return 0;
}
```

> **⚠️ Developer Note on Parentheses & Readability:**
> The nested expression in Problem #23 has balanced parentheses and evaluates accurately, though deeply nested formulas are easy to misread or mistype. Notice how the flowchart in the original solution breaks the fraction into an intermediate variable `T` before squaring (`T = ...; Area = PI * pow(T, 2);`). Both approaches give the exact same result, and breaking complex expressions into named intermediate variables is a great habit for debugging!

---

### 🔹 Problem #31: Power of 2, 3, 4 (Using `round`)
* **Requirement:** Compute Number^2, Number^3, and Number^4 using `pow()`, then apply `round()`.
* **Example Input:** `3` ==>> **Outputs:** `9`, `27`, `81`

```cpp
#include <iostream>
#include <cmath>
using namespace std;

int main()
{
    float Number;

    cout << "Please enter the Number?\n";
    cin >> Number;

    cout << "------------------------------" << endl;

    cout << "Power of 2 for The Number = " << pow(Number, 2) << endl;
    cout << "Power of 2 for The Number after using Round Function = " << round(pow(Number, 2)) << endl;
    cout << "Power of 3 for The Number = " << pow(Number, 3) << endl;
    cout << "Power of 3 for The Number after using Round Function = " << round(pow(Number, 3)) << endl;
    cout << "Power of 4 for The Number = " << pow(Number, 4) << endl;
    cout << "Power of 4 for The Number after using Round Function = " << round(pow(Number, 4)) << endl;

    return 0;
}
```

---

### 🔹 Problem #32: Power of M (Using `round`)
* **Requirement:** Compute Number^M using `pow(Number, M)`, then apply `round()`.

```cpp
#include <iostream>
#include <cmath>
using namespace std;

int main()
{
    float Number;
    short M;

    cout << "Please enter the Number?\n";
    cin >> Number;
    cout << "Please enter the value of M?\n";
    cin >> M;

    cout << "------------------------------" << endl;

    cout << "Power of " << M << " for The Number " << Number << " = " << pow(Number, M) << endl;
    cout << "Power of " << M << " for The Number " << Number << " after using Round Function" << " = " << round(pow(Number, M)) << endl;

    return 0;
}
```

---

### 🔹 Problem #42: Task Duration In Seconds (Using `round`)
* **Formula:** TotalSeconds = Days * 24 * 60^2) + (Hours * 60^2) + (Minutes * 60) + Seconds
* **Example Input:** `2` days, `5` hours, `45` minutes, `35` seconds ==>> **Output:** `193535` Seconds

```cpp
#include <iostream>
#include <cmath>
using namespace std;

int main()
{
    float num_days, num_hours, num_minutes, num_seconds;

    cout << "Please enter the Number of Days?\n";
    cin >> num_days;
    cout << "Please enter the Number of Hours?\n";
    cin >> num_hours;
    cout << "Please enter the Number of Minutes?\n";
    cin >> num_minutes;
    cout << "Please enter the Number of Seconds?\n";
    cin >> num_seconds;

    float TotalSeconds = (num_days * 24 * pow(60, 2)) + (num_hours * pow(60, 2)) + (num_minutes * 60) + num_seconds;

    cout << "------------------------------" << endl;

    cout << "Total Seconds = " << TotalSeconds << endl;
    cout << "Total Seconds after using Round Function = " << round(TotalSeconds) << endl;

    return 0;
}
```

#### 💡 Student Observation & Insight (Data Types & `round()`)
> 1. **Why `float` is allowed here:** Even though we normally count whole days and seconds, declaring the inputs as `float` lets the program also handle fractional time durations (e.g., `1.5` days or `2.5` hours) without truncating user input.
> 2. **How `round()` behaves on whole numbers:** When the user enters whole numbers (`2`, `5`, `45`, `35`), `TotalSeconds` evaluates to `193535.0`, and `round(193535)` returns `193535` unchanged—reinforcing that `round()` leaves whole-number counts intact while safely rounding any fractional seconds if decimal inputs are ever entered.

---

### 🔹 Problem #43: Seconds to Days, Hours, Minutes, Seconds (Using `floor` & `round`)
* **Constants:**
  * SecondsPerDay = 24 * 60^2 = 86,400
  * SecondsPerHour = 60^2 = 3,600
  * SecondsPerMinute = 60
* **Example Input:** `193535` ==>> **Output:** `2:5:45:35`

```cpp
#include <iostream>
#include <cmath>
using namespace std;

int main()
{
    unsigned int TotalSeconds, NumberOfSeconds, Remainder;

    const int SecondsPerDay = 24 * pow(60, 2);
    const int SecondsPerHour = pow(60, 2);
    const int SecondsPerMinute = 60;

    cout << "Please enter the Total Number of Seconds?\n";
    cin >> TotalSeconds;

    unsigned int NumberOfDays = floor(TotalSeconds / SecondsPerDay);
    Remainder = TotalSeconds % SecondsPerDay;

    unsigned int NumberOfHours = floor(Remainder / SecondsPerHour);
    Remainder = Remainder % SecondsPerHour;

    unsigned int NumberOfMinutes = floor(Remainder / SecondsPerMinute);
    Remainder = Remainder % SecondsPerMinute;

    NumberOfSeconds = Remainder;

    cout << "------------------------------" << endl;

    cout << "Number of Days = " << NumberOfDays << " | After Round = " << round(NumberOfDays) << endl;
    cout << "Number of Hours = " << NumberOfHours << " | After Round = " << round(NumberOfHours) << endl;
    cout << "Number of Minutes = " << NumberOfMinutes << " | After Round = " << round(NumberOfMinutes) << endl;
    cout << "Number of Seconds = " << NumberOfSeconds << " | After Round = " << round(NumberOfSeconds) << endl;
    cout << "Formatted Output: " << round(NumberOfDays) << ":" << round(NumberOfHours) << ":" << round(NumberOfMinutes) << ":" << round(NumberOfSeconds) << endl;

    return 0;
}
```

#### 💡 Student Observation & Insight (`floor()` vs. Direct Integer Division & `round()`)
> 1. **Why the Flowchart Uses `Floor(...)`:** Flowcharts are language-agnostic (not tied to C++). In pure math or languages where `/` always produces a decimal (e.g., `193535 / 86400 = 2.23998...`), `Floor()` explicitly states that the program must discard the decimal fraction and keep only the whole unit (`2`). In C++, when both operands are integers (`unsigned int / const int`), C++ **already** performs integer truncation automatically (`193535 / 86400 == 2`), so `floor(2)` simply returns `2`.
> 2. **Why `round()` Leaves the Outputs Unchanged:** Just like in Problem #42, `NumberOfDays`, `NumberOfHours`, `NumberOfMinutes`, and `NumberOfSeconds` are already exact whole integers (`2`, `5`, `45`, `35`). Applying `round()` confirms that whole numbers pass through untouched (`round(2) == 2`). *(Also note: Each `cout` line was duplicated twice—cleaned up above alongside the `D:H:M:S` formatted output!)*