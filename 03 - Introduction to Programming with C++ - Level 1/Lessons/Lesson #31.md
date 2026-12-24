# 📚 Lesson #31: Strings in C++ (`<string>`)

## 📌 Overview

A **`string`** variable in C++ holds a **collection of characters** surrounded by double quotes (`"..."`)—under the hood, a string behaves like an **Array of Characters**. This lesson covers measuring string length, accessing individual characters by index, **concatenating** strings with `+`, converting numeric strings before doing math, reading full lines with spaces using `getline()`, and solving the practical homework exercise.

```cpp
#include <iostream>
#include <string> // Required for string operations, stoi(), getline()
using namespace std;
```

> **💡 Learning Mindset:** Remember that **adding (`+`) two strings is concatenation**, *not* arithmetic addition! `"10" + "20"` produces `"1020"`, whereas `stoi("10") + stoi("20")` produces `30`.

> **🎯 Preparatory Goal:** Understanding how `cin >>` stops at whitespace versus how `getline(cin, str)` reads the entire line prepares directly for **Lesson #33 (Solving the `getline()` Problem with `cin.ignore()`)**.

---

## 📊 1. Core String Operations Reference

| Operation / Function | Purpose | Behavior & Rules | Example | Output |
| :--- | :--- | :--- | :--- | :--- |
| **`str.length()`** | **String Length** | Returns the total number of characters in `str` (including spaces and special symbols). | `"AB CD!".length()` | `6` |
| **`str[index]`** | **Character Access** | Accesses a single character using **0-based indexing** (first character is at index `0`). | `"ABCDEF"[2]` | `'C'` |
| **`S1 + S2`** | **Concatenation** | Joins two strings end-to-end into one combined string. | `"10" + "20"` | `"1020"` |
| **`stoi(S1)`** | **String to Integer** | Converts a numeric string (like `"10"`) to an `int` for math operations. | `stoi("10") + stoi("20")` | `30` |
| **`cin >> str`** | **Read Single Word** | Stops reading at the first whitespace (space, tab, or newline). | Input: `"Ali Ahmed"` | `"Ali"` |
| **`getline(cin, str)`** | **Read Full Line** | Reads the entire line of text **including spaces** until Enter is pressed. | Input: `"Ali Ahmed"` | `"Ali Ahmed"` |

---

## 🔍 2. Key Questions & Gotchas Answered

### ❓ Does `.length()` Count Spaces and Special Characters?
**Yes!** In C++, `length()` counts **every single character** inside the string—including letters, digits, **spaces (`' '`)**, hyphens (`'-'`), punctuation (`'.'`, `'!'`), and symbols.
* **Example from Homework:** `"Mohammed Abu-Hadhoud"` has 18 letters + 1 space + 1 hyphen = **`20`** characters.

### ⚠️ Why `stoi()` Fails on Non-Numeric Strings (`"AB"`, `"CD"`)
In the lesson where `S1 = "AB"` and `S2 = "CD"`:
* **Concatenation (`S1 + S2`) works fine** and produces `"ABCD"`.
* **Calling `stoi(S1)` or `stoi(S2)` throws a runtime error (`std::invalid_argument`)**, because `"AB"` and `"CD"` contain letters rather than numeric digits and cannot be converted into integers.
* `stoi()` only works when the string starts with valid numeric characters (e.g., `"10"`, `"20"`, `"5"`).

---

## 🧪 3. Lesson Examples

### 🔹 Example 1: Length, Indexing, Concatenation & `stoi()`
```cpp
#include <iostream>
#include <string>
using namespace std;

int main() {
    string MyString = "ABCDEFGHIJKLMNOPQRSTUVWXYZ";
    cout << "The length of MyString is: " << MyString.length() << endl; // Outputs: 26

    cout << MyString[2] << endl; // Outputs: C (0=A, 1=B, 2=C)

    string S1 = "10", S2 = "20";

    string S3 = S1 + S2;
    cout << S3 << endl; // Outputs: 1020 (Concatenation)

    int Sum = stoi(S1) + stoi(S2);
    cout << Sum << endl; // Outputs: 30 (Arithmetic Sum)

    return 0;
}
```

### 🔹 Example 2: Reading Strings With Spaces (`cin` vs. `getline`)
```cpp
#include <iostream>
#include <string>
using namespace std;

int main() {
    string FullName;

    // Problem: cin stops at the first space
    // cin >> FullName;

    // Solution: getline reads the full line including spaces
    getline(cin, FullName);

    cout << FullName << endl;

    return 0;
}
```

---

## 💻 4. Homework Solution & Breakdown (Lesson #31)

### 🔹 Assignment Requirements
1. Read `String1` (with spaces) using `getline(cin, String1)`.
2. Read `String2` and `String3` (numeric strings, e.g., `"5"` and `"10"`).
3. Print the length of `String1`, characters at indices `0`, `2`, `4`, and `7`, the concatenation of `String2` and `String3`, and their integer product using `stoi()`.

### ✅ Complete Solution
```cpp
#include <iostream>
#include <string>
using namespace std;

int main()
{
    string String1, String2, String3;

    cout << "Please enter String1?\n";
    getline(cin, String1);

    cout << endl;

    cout << "Please enter String2?\n";
    cin >> String2;

    cout << endl;

    cout << "Please enter String3?\n";
    cin >> String3;

    cout << "*******************************" << endl;

    cout << "The Length of String1 is " << String1.length() << endl;
    cout << "Characters at 0,2,4,7 are: " << String1[0] << " " << String1[2] << " " << String1[4] << " " << String1[7] << endl;
    cout << "Concatenating String2 and String3 = " << String2 + String3 << endl;

    cout << stoi(String2) << " * " << stoi(String3) << " = " << stoi(String2) * stoi(String3) << endl;

    return 0;
}
```

#### 📖 Sample Run
* **Input:** `String1 = "Mohammed Abu-Hadhoud"`, `String2 = "5"`, `String3 = "10"`
* **Output:**
  * `The Length of String1 is 20`
  * `Characters at 0,2,4,7 are: M h m d`
  * `Concatenating String2 and String3 = 510`
  * `5 * 10 = 50`