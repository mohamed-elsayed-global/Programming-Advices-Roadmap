# 📚 Lesson #32: Functions Part 1 (Procedures)

## 📌 Overview

A **Function** in C++ is a **block of code** which **only runs when it is called**. Data can be passed (called *parameters*) into a function, and functions are essential for **reusing code**: *define the code once, and use it many times*. This lesson introduces the core foundation of **Functional / Procedural Programming**, showing how to declare and call `void` functions (also known as **procedures**), organize code into logical blocks, and build the first modular C++ programs.

```cpp
#include <iostream>
#include <string>
using namespace std;

void myFunction() {
    cout << "This is my first function, it got executed :-)" << endl;
}
```

> **💡 Learning Mindset:** This lesson is the **foundation of professional programming**. To code faster, think more logically and write clean software, mastering *when* and *how* to break a program into well-named functions transforms problem solving—which is why this paradigm is called **Functional or Procedural Programming**.

> **🎯 Preparatory Goal:** Starting with simple `void` procedures now prepares directly for **Functions Part II (Functions vs. Procedures — returning values)** and **Lesson #35 (Parameters)**.

---

## 📊 1. Core Concepts & Function Reference

| Concept | Syntax / Description | Key Rule & Purpose | Example |
| :--- | :--- | :--- | :--- |
| **Function Definition** | `void Name() { ... }` | Defines a reusable block of code above `int main()`. | `void printSquareStars() { ... }` |
| **Function Call** | `Name();` | Executes the code inside the function when called from `main()` (or another function). | `displayMyCardInfo();` |
| **Procedure (`void`)** | Function returning **no value** | Uses the `void` return type because it performs an action (like printing) without returning data. | `void PrintH() { ... }` |
| **Derived Data Type** | Classification in C++ | Functions are classified under **Derived Data Types** in C++ (alongside arrays, pointers, and references). | — |
| **Meaningful Naming** | Descriptive identifier | Always choose a clear, reasonable name that describes exactly what the function does. | `displayMyCardInfo()` vs. `func1()` |

### 🔍 Why Use Functions?
1. **Reusability (Define Once, Call Many Times):** Saves many lines of duplicated code—call the same function as many times as needed.
2. **Easier Partial Debugging:** If one part of the output breaks, it can be isolated and fixed just that specific function instead of hunting through one giant `main()`.
3. **Logical Organization:** Breaks a big program into clean, readable, single-purpose building blocks.

---

## 🧪 2. Lesson Examples

### 🔹 Example 1: The First Procedure (`myFunction`)
```cpp
#include <iostream>
#include <string>
using namespace std;

void myFunction()
{
    cout << "This is my first function, it got executed :-)" << endl;
}

int main()
{
    myFunction();

    return 0;
}
```

### 🔹 Example 2: Calling Multiple Procedures in `main()`
```cpp
#include <iostream>
using namespace std;

void myFunction()
{
    cout << "This is my first function, it got executed :-)" << endl;
}

void MyFunction2()
{
    cout << "*******************" << endl;
}

int main()
{
    myFunction();
    MyFunction2();

    return 0;
}
```

---

## 💻 3. Homework Solutions & Breakdown (Lesson #32)

### 🔹 Assignment Requirements
Convert the earlier console-printing exercises into separate, cleanly named **`void` procedures**, then call each of them inside `main()`:
1. **`displayMyCardInfo()`** — Prints the personal info card bordered by asterisks.
2. **`printSquareStars()`** — Prints a 4 * 8 block of stars (`*`).
3. **`printILoveProgramming()`** — Prints the motivational developer pledge.
4. **`PrintH()`** — Prints the letter **`H`** using stars.

### ✅ Complete Solution
```cpp
#include <iostream>
#include <string>
using namespace std;

void displayMyCardInfo() {
    cout << "*******************************\n";
    cout << "Name: Mohamed El-Sayed" << endl;
    cout << "Age: 18 Years" << endl;
    cout << "City: Cairo" << endl;
    cout << "Country: Egypt" << endl;
    cout << "*******************************\n";
}

void printSquareStars() {
    cout << "********\n";
    cout << "********\n";
    cout << "********" << endl;
    cout << "********" << endl;
}

void printILoveProgramming() {
    cout << "I Love Programming!\n\n";
    cout << "I promise to be the best developer ever!\n\n";
    cout << "I know it will take some time to practice, but I will achieve my goal.";
    cout << std::endl << endl;
    cout << "Best Regards," << endl;
    cout << "Mohamed El-Sayed" << endl;
}

void PrintH() {
    cout << "*   *" << endl;
    cout << "*   *" << endl;
    cout << "*****" << endl;
    cout << "*   *" << endl;
    cout << "*   *" << endl;
}

int main() {
    displayMyCardInfo();
    cout << endl;
    printSquareStars();
    cout << endl;
    printILoveProgramming();
    cout << endl;
    PrintH();

    return 0;
}
```

#### 📖 Code Breakdown
* Each printing task lives in its own focused `void` procedure above `main()`.
* `int main()` acts as a clean high-level coordinator, calling each procedure in order with `cout << endl;` spacing between outputs.