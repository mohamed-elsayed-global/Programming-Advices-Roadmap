# 📚 Lesson #34: Functions Part II – Functions vs. Procedures

## 📌 Overview

This lesson covers the conceptual and practical distinction between **Functions** and **Procedures** in **C++**. It explains how a **Function** computes and returns a value (like a mathematical equation), whereas a **Procedure** (`void`) executes a sequence of actions—such as printing output—without returning a value.

```cpp
#include <iostream>
#include <cmath>  // Optional: for math helpers like floor() and ceil() when composing calls
using namespace std;
```

> **💡 Learning Mindset:** Both **functions** and **procedures** have distinct, complementary roles in structured programming—neither replaces the other. Use a **procedure** when the goal is performing an action (such as displaying a menu or printing formatted output), and use a **function** when a computed value is needed back to be stored, combined in expressions, or passed into another function.

> **⚠️ Key Execution & Type Rules:**
> * **`return` terminates execution:** Once a `return` statement executes inside a function, the function immediately exits and **no lines after `return` inside that block will run**.
> * **Nested/composed calls are valid:** A function call can be passed directly into another function or expression (for example, `floor(MyFunction3())` or `MyFunction3() + 50`).
> * **Narrowing float to `int`:** Assigning a floating-point result (`float`/`double`) to an `int` variable drops the fractional part (truncates toward zero), whereas `floor()` and `ceil()` explicitly round down or up.

---

## 🔍 1. Functions vs. Procedures Comparison

| Aspect | Procedure (`void`) | Function (`<ReturnType>`) |
| :--- | :--- | :--- |
| **Return Value** | Returns **nothing** (`void`) | Returns **a single value** of a specified type (`int`, `float`, `string`, etc.) |
| **`return` Statement** | Not required to return data | **Required** to return a value and exit the function |
| **Mental Model** | Performing an action / task (e.g., printing) | Evaluating an expression / equation |
| **Calling in `main()`** | Called directly as a statement: `myProcedure();` | Usually captured in a variable, used in an expression, printed with `cout`, or passed to another function |

---

## 📝 2. Lesson Examples

### 🔹 Example 1: Procedure (`void`) vs. Value-Returning Function (`string`)
```cpp
#include <iostream>
using namespace std;

void myFunction() {
    cout << "This is my first function, it got executed :-)" << endl;
}

string myFunction2() {
    return "This is my first returning value function, this is the value";
}

int main() {
    myFunction();
    cout << myFunction2() << endl;

    return 0;
}
```

### 🔹 Example 2: Using Return Values in Expressions & Composing Functions (`floor` / `ceil`)
```cpp
#include <iostream>
#include <cmath>
using namespace std;

float MyFunction3() {
    float x = 10.5;
    float y = 20.3;
    return x * y; // Any code placed after this return statement will not execute
}

int main() {
    // 1. Direct arithmetic expression with a function call
    int sumWithBonus = MyFunction3() + 50;
    cout << sumWithBonus << endl;

    // 2. Assigning a float return value to an int (drops fractional part)
    int truncatedResult = MyFunction3();
    cout << truncatedResult << endl;

    // 3. Passing a function's return value directly into another function
    float flooredResult = floor(MyFunction3());
    float ceiledResult = ceil(MyFunction3());

    cout << flooredResult << endl;
    cout << ceiledResult << endl;

    return 0;
}
```

---

## 💻 3. Homework Solution & Breakdown (Lesson #34)

### 🔹 Assignment Requirement
Write both a **procedure** and a **function** that prompt the user for `Number1` and `Number2`, print a divider line of asterisks (`********************************`), and output the sum of the two numbers (for example, `10` and `20` ==>> `30`).

### ✅ Complete Solution
```cpp
#include <iostream>
#include <string>
using namespace std;

void mySumProcedure() {
    int Number1, Number2;
    cout << "Please enter Number1?" << endl;
    cin >> Number1;
    cout << "Please enter Number2?" << endl;
    cin >> Number2;
    cout << "********************************" << endl;
    cout << Number1 + Number2 << endl;
}

int mySumFunction() {
    int Number1, Number2;
    cout << "Please enter Number1?" << endl;
    cin >> Number1;
    cout << "Please enter Number2?" << endl;
    cin >> Number2;
    cout << "********************************" << endl;
    return Number1 + Number2;
}

int main() {
    cout << "My Sum Procedure:-" << endl;
    mySumProcedure();

    cout << "My Sum Function:-" << endl;
    cout << mySumFunction() << endl;

    return 0;
}
```