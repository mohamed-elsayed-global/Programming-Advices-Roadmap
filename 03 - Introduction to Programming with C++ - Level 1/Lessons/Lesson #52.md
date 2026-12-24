# 📚 Lesson #52: `break` Statement

## 📌 Overview
This lesson explains how to use the **`break`** statement in **C++** loops (`for` and `while`) to **exit a loop early** as soon as a specific condition is met. It highlights both **correctness** and **performance optimization**—stopping unnecessary iterations once the target is found.

---

## 🔹 1. Syntax

| Inside a `for` Loop | Inside a `while` Loop |
| :--- | :--- |
| ```for (init; condition; update) ``` | ```while (condition) ``` |
| ```{// code   if (condition to break)   { break; } // code}``` | ```{ // code    if (condition to break)   { break; } // code}``` |

As soon as `break;` executes, control **immediately jumps out** of the enclosing loop and continues with the first statement after the loop's closing brace `}`.

---

## 💻 2. Lesson Code Example (Breaking at `i == 3`)

```cpp
#include <iostream>
using namespace std;

int main()
{
    for (int i = 1; i <= 10; i++) {
        // condition to break
        if (i == 3)
        {
            break;
        }

        cout << i << endl;
    }

    return 0;
}
```
**Output:**
```text
1
2
```
*(When `i` becomes `3`, `break;` exits the loop before `cout << i << endl;` runs.)*

---

## 📝 3. Homework Assignment

Define an array of integers containing 10 elements:
```cpp
arr[10] = { 10, 20, 44, 55, 33, 22, 99, 88, 99, 100 }
```
Search for **`20`** and print its position using a **`for` loop** and a **`break` statement**.

---

## 🟢 My Solution
```cpp
#include <iostream>
using namespace std;

int main()
{
    int arr[10] = { 10, 20, 44, 55, 33, 22, 99, 88, 99, 100 };

    for (int i = 0; i <= 9; i++) {

        cout << arr[i] << endl;

        if (arr[i] = 20) {
            break;
        }
    }
    
    return 0;
}
```

> **⚠️ Quick Debugging Catch (`=` vs. `==`):**
> In `if (arr[i] = 20)`, a **single `=`** is **assignment** (it sets `arr[0]` to `20`, which is non-zero / `true` and breaks on the very first element!).
> Use **`==`** (double equals) for **comparison**, and print the index `i` when found:
> ```cpp
> if (arr[i] == 20) {
>     cout << "20 found at position " << i << endl;
>     break;
> }
> ```

---

## 👨‍🏫 4. Instructor's Performance Comparison: Without `break` vs. With `break`

Notice the huge difference in efficiency when searching for `20` (which is at index `1`, i.e., **iteration 2**):

### ❌ Without `break` (Wastes Iterations)

```cpp
#include <iostream>
using namespace std;

int main()
{
    int arr[10] = { 10, 20, 44, 55, 33, 22, 99, 88, 99, 100 };
    int SearchFor = 20;

    for (int i = 0; i < 10; i++) {
        cout << "we are at iteration " << i + 1 << endl;

        if (SearchFor == arr[i])
        {
            cout << endl << SearchFor << " found at position " << i << endl << endl;
        }
    }
}
```

**Behavior:** Finds `20` at iteration `2`, then **keeps looping** through iterations `3, 4, 5, ..., 10` unnecessarily.

---

### ✅ With `break` (Optimized Performance)

```cpp
#include <iostream>
using namespace std;

int main()
{
    int arr[10] = { 10, 20, 44, 55, 33, 22, 99, 88, 99, 100 };
    int SearchFor = 20;

    for (int i = 0; i < 10; i++) {
        cout << "we are at iteration " << i + 1 << endl;

        if (SearchFor == arr[i])
        {
            cout << endl << SearchFor << " found at position " << i << endl << endl;
            break;
        }
    }
}
```

**Behavior:** Finds `20` at iteration `2`, prints its position, and **immediately exits**—saving 8 wasted iterations!

> **💡 Note on Array Bounds:** Always remember that for an array of size `10`, valid indices are **`0` to `9`** (`i < 10` or `i <= 9`), which the solution applies correctly.