# 📚 Lesson #53: `continue` Statement

## 📌 Overview
This lesson explains how to use the **`continue`** statement in **C++** loops (`for` and `while`) to **skip the rest of the current iteration** and immediately jump to the next iteration when a specific condition is met.

> **💡 Personal Note:** I think of `continue` as **making exceptions or skipping items while collecting data**—for example, ignoring any invalid or unwanted value without stopping the entire loop.

---

## 🔹 1. Syntax

### Inside a `for` Loop
```cpp
for (init; condition; update) {
    // code
    if (condition to continue) {
        continue;
    }
    // code (skipped when continue runs)
}
```
*In a `for` loop, `continue;` jumps directly to the **`update`** expression (`i++`), then re-tests the condition.*

### Inside a `while` Loop
```cpp
while (condition) {
    // code
    if (condition to continue) {
        continue;
    }
    // code (skipped when continue runs)
}
```
*In a `while` loop, `continue;` jumps directly back to the **`while (condition)`** check.*

---

## 💻 2. Lesson Code Example (Skipping `3`)

```cpp
#include <iostream>
using namespace std;

int main()
{
    for (int i = 1; i <= 5; i++)
    {
        // condition to continue
        if (i == 3)
        {
            continue;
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
4
5
```
*(When `i` equals `3`, `continue;` skips `cout << i << endl;` and immediately moves to `i = 4`.)*

---

## 📝 3. Homework Assignment

Read **5 numbers** and sum them up as long as the number is **below `50`**. Use a **`for` loop** and a **`continue` statement**.

* **Example Input:**
  ```text
  10
  20
  55
  10
  20
  ```
* **Example Output:**
  ```text
  60
  ```

---

## 🟢 My Solution

```cpp
#include <iostream>
using namespace std;

int main()
{
    int Number, Sum = 0;
    cout << "Enter your 5 Numbers?" << endl;

    for (int i = 0; i <= 4; i++) {

        cin >> Number;

        if (Number >= 50) {
            continue;
        }

        Sum += Number;
    }

    cout << "Sum = " << Sum << endl;
    
    return 0;
}
```

---

## 👨‍🏫 4. Instructor's Solution

```cpp
#include <iostream>
using namespace std;

int main() {
    int sum = 0;
    int number = 0;

    for (int i = 1; i <= 5; i++)
    {
        cout << "Enter a number: ";
        cin >> number;

        // continue condition
        if (number > 50)
        {
            cout << "The number is greater than 50 and won't be calculated\n";
            continue;
        }

        sum += number;
    }

    cout << "\nThe sum is " << sum << endl;

    return 0;
}
```

> **💡 Quick Comparison (`>= 50` vs. `> 50`):**
> * The condition `if (Number >= 50)` literally matches the prompt wording (*"as long as the number is **below 50**"*).
> * Dr. Mohammed used `if (number > 50)` (skipping numbers **greater than 50** and including `50` itself).
> * Both work cleanly and give `60` for the example input (`10 + 20 + 10 + 20 = 60`).