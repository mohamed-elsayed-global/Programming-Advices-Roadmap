# 📚 Lesson #47: For Loops

## 📌 Overview
This lesson explains the **`for` loop** in **C++**, starting from its definition and syntax, walking through its execution flow step by step, and practicing with six graduated examples (counting up, counting down, printing repeated text, and stepping by 2).

---

## 🔹 1. Syntax

```cpp
for (initialization; condition; update)
{
    // body of-loop
}
```

### How It Works (Flowchart Steps)
1. **Initialization Expression:** Runs **once** at the very start of the loop (e.g., `int i = 1`).
2. **Test Condition:** Evaluated **before** every iteration (e.g., `i <= 5`).
   * If **`True`** → Go to Step 3.
   * If **`False`** → **Exit Loop**.
3. **Execute Loop Body:** Runs all statements inside `{ ... }`.
4. **Update Expression:** Updates the loop variable (e.g., `i++`, `i--`, or `i = i + 2`), then jumps back to **Step 2**.

---

## 💻 2. Lesson Code Examples

### 🔹 Example 1: Counting Up (`1` to `5`)
```cpp
for (int i = 1; i <= 5; i++)
{
    cout << i << endl;
}
```
**Output:**
```text
1
2
3
4
5
```

---

### 🔹 Example 2: Repeating Text
```cpp
for (int i = 1; i <= 5; i++)
{
    cout << "Mohammed" << endl;
}
```
**Output:**
```text
Mohammed
Mohammed
Mohammed
Mohammed
Mohammed
```

---

### 🔹 Example 3: Text Combined with Counter
```cpp
for (int i = 1; i <= 100; i++)
{
    cout << "Sob7an Allah " << i << endl;
}
```
**Output (prints from `1` to `100`):**
```text
Sob7an Allah 1
Sob7an Allah 2
Sob7an Allah 3
Sob7an Allah 4
...
Sob7an Allah 100
```

---

### 🔹 Example 4: Counting Down (`5` to `1`)
```cpp
for (int i = 5; i >= 1; i--)
{
    cout << i << endl;
}
```
**Output:**
```text
5
4
3
2
1
```

---

### 🔹 Example 5: Step 2 (Odd Numbers `1` to `9`)
```cpp
for (int i = 1; i <= 10; i = i + 2)
{
    cout << i << endl;
}
```
**Output:**
```text
1
3
5
7
9
```

---

### 🔹 Example 6: Step 2 (Even Numbers `0` to `10`)
```cpp
for (int i = 0; i <= 10; i = i + 2)
{
    cout << i << endl;
}
```
**Output:**
```text
0
2
4
6
8
10
```

---

## 📝 3. Homework Assignment

Solve the following problems from *Algorithms & Problem Solving Level 1*:
**`#26`, `#27`, `#28`, `#29`, `#30`, `#32`, `#46`**

**Notes:**
* **`#30` (Factorial):** Don't validate positive numbers yet.
* **`#46` (Letters A–Z):** Use the `char(i)` function.
* **Second Pass:** After solving all problems, re-solve them using **Functions & Procedures**.

---

## 🟢 Part A: Direct `for` Loop Solutions

### 🔹 Problem #26: Print Numbers from `1` to `N`
* **Task:** Write a program to print numbers from `1` to `N`.
* **Example Input:** `10` → **Output:** `1, 2, 3, ..., 10`

```cpp
#include <iostream>
using namespace std;

int main()
{
    short N;

    cout << "Please enter the value of N?" << endl;
    cin >> N;

    for (int i = 1; i <= N; i++) {
        cout << i << endl;
    }

    return 0;
}
```

---

### 🔹 Problem #27: Print Numbers from `N` to `1`
* **Task:** Write a program to print numbers from `N` to `1`.
* **Example Input:** `10` → **Output:** `10, 9, 8, ..., 1`

```cpp
#include <iostream>
using namespace std;

int main()
{
    short N;

    cout << "Please enter the value of N?" << endl;
    cin >> N;

    for (int i = N; i > 0; i--) {
        cout << i << endl;
    }

    return 0;
}
```

---

### 🔹 Problem #28: Print Sum Odd Numbers from `1` to `N`
* **Task:** Write a program to sum odd numbers from `1` to `N`.
* **Example Input:** `10` → **Output:** `25`

```cpp
#include <iostream>
using namespace std;

int main()
{
    short N;
    int SumOdd=0;

    cout << "Please enter the value of N?" << endl;
    cin >> N;

    for (int i = 1; i <= N; i=i+2) {

        SumOdd += i;
    }

    cout << SumOdd;

    return 0;
}
```

---

### 🔹 Problem #29: Print Sum Even Numbers from `1` to `N`
* **Task:** Write a program to sum even numbers from `1` to `N`.
* **Example Input:** `10` → **Output:** `30`

```cpp
#include <iostream>
using namespace std;

int main()
{
    short N;
    int SumEven=0;

    cout << "Please enter the value of N?" << endl;
    cin >> N;

    for (int i = 0; i <= N; i=i+2) {

        SumEven += i;
    }

    cout << SumEven;

    return 0;
}
```

---

### 🔹 Problem #30: Factorial of `N`
* **Task:** Calculate N! = N * (N-1) * ... * 1 (without validating positive numbers).

```cpp
#include <iostream>
using namespace std;

int main()
{
    short N;
    int Factorial=1;

    cout << "Please enter the value of N?" << endl;
    cin >> N;

    for (int i = N; i > 0; i--) {

        Factorial *= i;
    }

    cout << Factorial;

    return 0;
}
```

---

### 🔹 Problem #32: Power of `M`
* **Task:** Ask the user for `Number` and `M`, then compute Number^M using a `for` loop.

```cpp
#include <iostream>
using namespace std;

int main()
{
    int Number, M;

    cout << "Please enter the value of your Base Number?" << endl;
    cin >> Number;
    cout << "Please enter the value of your Exponent M?" << endl;
    cin >> M;

    int PowerResult = 1;

    for (int i = 0; i < M; i++) {

        PowerResult *= Number;
    }

    cout << PowerResult;

    return 0;
}
```

---

### 🔹 Problem #46: Print Letters from `A` to `Z`
* **Task:** Write a program to print all uppercase English letters from `A` to `Z` using `char(i)` (ASCII `65` to `90`).

```cpp
#include <iostream>
using namespace std;

int main()
{


    for (int i = 65; i <= 90; i++) {

        cout << char(i) << endl;
    }

    return 0;
}
```

---

## 🔵 Part B: Refactored Solutions (Using Functions & Procedures)

### 🔹 Problem #26: Print Numbers from `1` to `N`
```cpp
#include <iostream>
using namespace std;

int ReadNumber()
{
    short N;
    cout << "Please enter the value of N?" << endl;
    cin >> N;
    return N;
}

void LoopFunction(int N)
{
    for (int i = 1; i <= N; i++) {
        cout << i << endl;
    }

}
int main()
{
    LoopFunction(ReadNumber());
    return 0;
}
```

---

### 🔹 Problem #27: Print Numbers from `N` to `1`
```cpp
#include <iostream>
using namespace std;

int ReadNumber()
{
    short N;
    cout << "Please enter the value of N?" << endl;
    cin >> N;
    return N;
}

void LoopFunction(int N)
{
    for (int i = N; i > 0; i--) {
        cout << i << endl;
    }

}
int main()
{
    LoopFunction(ReadNumber());
    return 0;
}
```

---

### 🔹 Problem #28: Print Sum Odd Numbers from `1` to `N`
```cpp
#include <iostream>
using namespace std;

int ReadFunction() {
    short N;
    cout << "Please enter the value of N?" << endl;
    cin >> N;
    return N;
}

int LoopFunction(int N) {

    int SumOdd = 0;

    for (int i = 1; i <= N; i = i + 2) {

        SumOdd += i;
    }

    return SumOdd;

}
int main()
{
    
    cout << LoopFunction(ReadFunction());

    return 0;
}
```

---

### 🔹 Problem #29: Print Sum Even Numbers from `1` to `N`
```cpp
#include <iostream>
using namespace std;

int ReadFunction() {
    short N;
    cout << "Please enter the value of N?" << endl;
    cin >> N;
    return N;
}

int LoopFunction(int N) {

    int SumEven = 0;

    for (int i = 0; i <= N; i = i + 2) {

        SumEven += i;
    }

    return SumEven;

}
int main()
{
    
    cout << LoopFunction(ReadFunction());

    return 0;
}
```

---

### 🔹 Problem #30: Factorial of `N`
```cpp
#include <iostream>
using namespace std;

int ReadFunction() {

    short N;

    cout << "Please enter the value of N?" << endl;
    cin >> N;

    return N;
}

int LoopFunction(int N) {

    int Factorial = 1;

    for (int i = N; i > 0; i--) {

        Factorial *= i;
    }

    return Factorial;
}

int main()
{

    cout << LoopFunction(ReadFunction());

    return 0;
}
```

---

### 🔹 Problem #32: Power of `M`
```cpp
#include <iostream>
using namespace std;

int ReadFunction_Number() {
    int Number;
    cout << "Please enter the value of your Base Number?" << endl;
    cin >> Number;
    return Number;
}

int ReadFunction_M() {
    int M;
    cout << "Please enter the value of your Exponent M?" << endl;
    cin >> M;
    return M;
}

int LoopFunction(int Number, int M) {
    int PowerResult = 1;

    for (int i = 0; i < M; i++) {

        PowerResult *= Number;
    }
    return PowerResult;
}

int main()
{
    cout << LoopFunction(ReadFunction_Number(), ReadFunction_M());
    return 0;
}
```

---

### 🔹 Problem #46: Print Letters from `A` to `Z`
```cpp
#include <iostream>
using namespace std;

void LoopFunctionEngChars() {
    for (int i = 65; i <= 90; i++) {

        cout << char(i) << endl;
    }

}

int main()
{
    LoopFunctionEngChars();

    return 0;
}
```