# 📚 Lesson #37: Function Parameters – By-Val vs. By-Ref

## 📌 Overview
This lesson explains the difference between passing function parameters **By-Value (`By-Val`)** and **By-Reference (`By-Ref`)** in **C++**, with practical examples showing how to modify variables and actually swap their values in memory.

---

## 🔍 By-Value vs. By-Reference at a Glance

| Aspect | Pass By-Value (`int Num1`) | Pass By-Reference (`int &Num1`) |
| :--- | :--- | :--- |
| **What is passed?** | A **copy** of the variable's value | A **reference (alias)** to the original memory address |
| **Effect on original in `main()`** | None — changes stay local to the function | Direct — changes update the original variable in `main()` |
| **Memory Address (`&`)** | Different memory location | Exact same memory location |

---

## 📝 1. Lesson Code Examples

### 🔹 Example 1: Pass By-Value (Original Unchanged)
```cpp
#include <iostream>
using namespace std;

void MyFunction(int Num1)
{
    Num1 = 7000;
    cout << "Number inside function became= " << Num1 << endl;
}

int main()
{
    int Num1;
    Num1 = 1000;

    MyFunction(Num1);

    cout << "Number after calling the function became= " << Num1 << endl;
    return 0;
}
```
* **Result:** Inside `MyFunction`, `Num1` becomes `7000`, but in `main()` it remains `1000`.

### 🔹 Example 2: Pass By-Reference (Original Modified)
```cpp
#include <iostream>
using namespace std;

void MyFunction(int &Num1)
{
    Num1 = 7000;
    cout << "Number inside function became= " << Num1 << endl;
}

int main()
{
    int Num1;
    Num1 = 1000;

    MyFunction(Num1);

    cout << "Number after calling the function became= " << Num1 << endl;
    return 0;
}
```
* **Result:** Both inside `MyFunction` and back in `main()`, `Num1` is now `7000`.

### 🔹 Example 3: Viewing Value vs. Memory Address (`&`)
```cpp
int main()
{
    int Num1;
    Num1 = 1000;

    cout << Num1 << endl;   // Prints: 1000
    cout << &Num1 << endl;  // Prints: 000000E2995AFC84 (hexadecimal address)
}
```

---

## 💻 2. Homework Solution (Swapping Two Numbers By-Reference)

```cpp
#include <iostream>
using namespace std;

void swapNumbers(int &Num1, int &Num2) {
    int Temp = Num1;
    Num1 = Num2;
    Num2 = Temp;

    cout << "\nAfter Swap inside swapNumbers function:\n";
    cout << "Num1 = " << Num1 << endl;
    cout << "Num2 = " << Num2 << endl;
}

int main() {
    int Num1, Num2;
    cout << "Please enter Number 1?\n";
    cin >> Num1;
    cout << "Please enter Number 2?\n";
    cin >> Num2;

    cout << "\nBefore Swap:\n";
    cout << "Num1 = " << Num1 << endl;
    cout << "Num2 = " << Num2 << endl;

    swapNumbers(Num1, Num2);

    cout << "\nAfter Swap inside main function:\n";
    cout << "Num1 = " << Num1 << endl;
    cout << "Num2 = " << Num2 << endl;
    return 0;
}
```

---

## 💡 Key Notes & Takeaways
* **How the Swap Works:** The program swaps two `int` values using a temporary variable (`Temp`) and passes arguments by reference (`&`) so changes affect the original variables in `main`.
* **Parameter Names Don't Have to Match:** Calling `swapNumbers(Num1, Num2)` binds arguments by **position**, not variable name. Even when the first parameter is renamed to `Num3`, it still links to `Num1` and updates `Num1`'s value.
* **Scope Is Local:** Variables with the same name in different functions (such as `Num2` in `main` and `Num2` in `swapNumbers`) live in separate scopes rather than overwriting one another by spelling alone.
* **References Are Aliases, Not Renames:** `Num1` keeps its name the entire time. During `swapNumbers`, `Num3` acts as a temporary **second name (alias)** for the same memory location, then disappears when the function ends—leaving `Num1` with its updated value.
* **Clean Code Tip:** Separating swapping logic from `cout` printing makes `swapNumbers` more reusable and makes it easier to verify changes back in `main`.