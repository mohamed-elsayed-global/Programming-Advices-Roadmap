# 📚 Lesson #50: `while` Loop

## 📌 Overview
This lesson explains the **`while` loop** in **C++** within the *Programming Advices* series. Unlike a `for` loop—which is typically used when the number of iterations is known in advance—a `while` loop repeats a block of code **as long as a condition remains `true`**, making it ideal for **input validation** (such as reading a positive number or a number within a specific range).

---

## 🔹 1. Syntax

```cpp
while (condition)
{
    // body of- while loop
}
```

### How It Works (Flowchart Steps)
1. **Test Condition:** Evaluated **before** every iteration.
   * If **`True`** → Execute the **While Loop Body**, then jump back to **Test Condition**.
   * If **`False`** → **Exit Loop** immediately.

---

## 🔁 2. `for` Loop vs. `while` Loop (Counting `1` to `5`)

| `for` Loop | `while` Loop |
| :--- | :--- |
| ```for (int i = 1; i <= 5; i++)``` | ```int i = 1; while (i <= 5)``` |
| ```{cout << i << endl;}``` | ```{cout << i << endl;i++;}``` |

**Output (Identical for both):**
```text
1
2
3
4
5
```

### Full Visual Studio Comparison Example
```cpp
#include <iostream>
using namespace std;

int main() {

    cout << "\n For Loop \n";
    // for loop from 1 to 5
    for (int x = 1; x <= 5; x++)
    {
        cout << x << endl;
    }

    cout << "\n While Loop \n";
    // while loop from 1 to 5
    int i = 1;
    while (i <= 5)
    {
        cout << i << endl;
        i++;
    }

    return 0;
}
```

---

## 💻 3. Lesson Practical Examples (Input Validation)

### 🔹 Example 1: Read Positive Number
```cpp
int Number;
cout << "Please enter a positive number?\n";
cin >> Number;

while (Number < 0)
{
    cout << "Wrong Number, Please Enter a positive Number ?\n";
    cin >> Number;
}

cout << "\n The number you entered is " << Number << endl;
```

---

### 🔹 Example 2: Read Number in Range (`ReadIntNumberInRange`)
```cpp
#include <iostream>
using namespace std;

int ReadIntNumberInRange(int From, int To)
{
    int Number;
    cout << "Please enter a number between " << From << " and " << To << endl;
    cin >> Number;

    while (Number < From || Number > To)
    {
        cout << "Wrong Number,";
        cout << "Please enter a number between " << From << " and " << To << endl;
        cin >> Number;
    }

    return Number;
}

int main() {

    cout << "\n The Number is " << ReadIntNumberInRange(1, 10) << endl;
    return 0;
}
```

---

## 📝 4. Homework Assignment & Solutions

Solve the following problems from *Algorithms & Problem Solving Level 1*:
**`#26`, `#27`, `#28`, `#29`, `#30`, `#32`, `#37`, `#46`, `#50`**

* **Note for `#30`:** Factorial — validate positive numbers.

---

### 🔹 Problem #26: Print Numbers from `1` to `N`
```cpp
#include <iostream>
using namespace std;

int main()
{
    short N;

    cout << "Please enter the value of N?" << endl;
    cin >> N;

    int i = 1;
    while(i <= N){
        cout << i << endl;
        i++;
    }
    
    return 0;
}
```

---

### 🔹 Problem #27: Print Numbers from `N` to `1`
```cpp
#include <iostream>
using namespace std;

int main()
{
    short N;

    cout << "Please enter the value of N?" << endl;
    cin >> N;

    int i = N;
    while (i > 0) {
        cout << i << endl;
        i--;
    }
    
    return 0;
}
```

---

### 🔹 Problem #28: Print Sum Odd Numbers from `1` to `N`
```cpp
#include <iostream>
using namespace std;

int main()
{
    short N;
    int SumOdd = 0;

    cout << "Please enter the value of N?" << endl;
    cin >> N;

    int i = 1;
    while (i <= N) {
        SumOdd += i;
        i = i + 2;
    }

    cout << SumOdd;
    
    return 0;
}
```

---

### 🔹 Problem #29: Print Sum Even Numbers from `1` to `N`
```cpp
#include <iostream>
using namespace std;

int main()
{
    short N;
    int SumEven = 0;

    cout << "Please enter the value of N?" << endl;
    cin >> N;

    int i = 0;
    while (i <= N) {
        SumEven += i;
        i = i + 2;
    }

    cout << SumEven;
    
    return 0;
}
```

---

### 🔹 Problem #30: Factorial of `N` (with Positive Number Validation)
```cpp
#include <iostream>
using namespace std;

int main()
{
    short N;
    int Factorial = 1;

    cout << "Please enter the value of N?" << endl;
    cin >> N;

    while (N < 0) {
        cout << "Wrong Number, Please Enter a Positive Number" << endl;
        cin >> N;
    }

    int i = N;
    while (i > 0) {

        Factorial *= i;
        i--;
    }

    cout << Factorial;
    
    return 0;
}
```

---

### 🔹 Problem #32: Power of `M`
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

    int i = 0;
    while (i < M) {

        PowerResult *= Number;
        i++;
    }

    cout << PowerResult;
    
    return 0;
}
```
*(Nice upgrade from Lesson #47! Starting `PowerResult = 1` and `i = 0` now handles `M = 0` correctly and prints `1`.)*

---

### 🔹 Problem #37: Sum Until `-99`
* **Task:** Read numbers from the user and sum them. Keep reading until the user enters `-99`, then print the `Sum`.
* **Example Input:** `10, 20, 30, 40, -99` → **Output:** `100`

**My Solution:**
```cpp
#include <iostream>
using namespace std;

int main()
{
    int Number = 0, Sum = 0;

    cout << "Please enter your Number?" << endl;

    while (Number != -99) {
        cin >> Number;
        Sum += Number;
    }
    Sum += 99;
    cout << "Sum = " << Sum << endl;
    
    return 0;
}
```

**Alternative Cleaner Version (Matches the Flowchart):**
The solution produces the correct result. To avoid adding `-99` and then undoing it with `Sum += 99`, read the first number **before** the loop and read the next number at the **end** of the loop:
```cpp
#include <iostream>
using namespace std;

int main()
{
    int Number = 0, Sum = 0;

    cout << "Please enter your Number?" << endl;
    cin >> Number;

    while (Number != -99) {
        Sum += Number;
        cout << "Please enter your Number?" << endl;
        cin >> Number;
    }

    cout << "Sum = " << Sum << endl;
    return 0;
}
```

---

### 🔹 Problem #46: Print Letters from `A` to `Z`
```cpp
#include <iostream>
using namespace std;

int main()
{
    int i = 65;
    while (i <= 90) {
        cout << char(i) << endl;
        i++;
    }

    return 0;
}
```

---

### 🔹 Problem #50: ATM PIN (3 Times)
* **Task:** Read the ATM PIN code. If PIN = 1234, show the balance (`7500`). Otherwise print `"Wrong PIN"` and ask again. Allow at most **3 attempts**; if all fail, print `"Card is locked!"`.

```cpp
#include <iostream>
using namespace std;

bool CheckPIN() {
    short PIN_User, PIN_Attempts = 0, PIN_Code = 1234;

    cout << "Please enter your PIN Code?" << endl;
    cin >> PIN_User;

    while (PIN_User != PIN_Code && PIN_Attempts != 2) {
        cout << "Wrong PIN, Please Enter your PIN again" << endl;
        cin >> PIN_User;
        PIN_Attempts += 1;
    }

    if (PIN_User == PIN_Code) {

        return true;
    }
    else {
        return false;
    }

}

int main()
{
    float UserBalance = 7500;

    if (CheckPIN() == 1) {

        cout << "Your Balance is: " << UserBalance << endl;

    }
    else {
        cout << "Card is locked!" << endl;
    }

    return 0;
}
```
*(The logic is correct: there is 1 initial attempt + 2 retries inside the `while` loop = 3 attempts total before returning `false` and printing `"Card is locked!"`.)*