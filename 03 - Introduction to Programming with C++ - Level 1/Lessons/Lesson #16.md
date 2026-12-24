# 📚 Lesson #16: Literals and Escape Sequences

## 📌 Overview
Understanding how fixed values (**Literals**) and special formatting characters (**Escape Sequences**) work in C++ makes it possible to represent data accurately and format console output cleanly.

---

## 🔢 1. What is a Literal?
* **Literals** are fixed, constant values written directly inside the source code.
* **Can a new value be assigned to a literal?** **No**, because a literal *is* the value itself (e.g., `5` is always `5`; it is not possible to write `5 = 10;`).

### Types of Literals in C++

| Literal Category | Description | Examples |
| :--- | :--- | :--- |
| **Integer Literals** | Whole numbers represented in different number bases:<br>• **Decimal (Base 10):** Standard numbers<br>• **Octal (Base 8):** Starts with `0`<br>• **Hexadecimal (Base 16):** Starts with `0x` | • `0`, `-9`, `22`<br>• `021`, `077`, `033`<br>• `0x7f`, `0x2a`, `0x521` |
| **Floating-Point Literals** | Numbers containing fractional/decimal parts. | `13.5`, `1.99`, `-8.07` |
| **Character Literals** | A single character enclosed in **single quotes `' '`**. | `'A'`, `'b'`, `'$'`, `'#'` |
| **String Literals** | A sequence of characters enclosed in **double quotes `" "`**. | `"Mohammed"`, `"Hello"` |
| **Escape Sequence Literals** | Special character combinations starting with `\`. | `\n`, `\t`, `\\` |

---

## 🚪 2. Escape Sequences
Certain characters cannot be typed normally inside strings (such as a newline, tab, or double quote because `"` would prematurely close the string). **Escape sequences** solve this using a backslash `\`:

| Escape Sequence | Meaning / Effect |
| :--- | :--- |
| `\\` | Prints a single literal backslash (`\`) |
| `\t` | Inserts a horizontal **Tab** (4–8 spaces) |
| `\n` | Moves cursor to a **New Line** |
| `\'` | Prints a literal single quote (`'`) |
| `\"` | Prints a literal double quote (`"`) |
| `\a` | Triggers the system **Audio Bell / Alert** sound |

---

## 🔍 Personal Experiment Analysis (Why `M1\M2` vs `M1\\M2`?)
In my experiments, I tested:
```cpp
cout << "M1\M2" << endl;   // Unrecognized escape sequence '\M' (compiler warning/prints M1M2)
cout << "M1\\M2" << endl;  // Valid! Prints: M1\M2
```
* **Lesson Learned:** Whenever the compiler sees `\`, it expects a valid escape character (`n`, `t`, `\`, `"`, `'`, `a`). To print a real backslash `\`, it **must** be escaped with `\\` (and to print two backslashes, write `\\\\`).

---

## 💻 Homework Solutions (Lesson #16)

### Homework 1: Trigger Audio Bell (`\a`)
```cpp
#include <iostream>
using namespace std;

int main() {
    cout << "\a";
    return 0;
}
```

---

### Homework 2: Formatted Letter with Escaped Backslash & Double Quotes
```cpp
#include <iostream>
using namespace std;

int main() {
    cout << "Dear Sir\\Madam,\n\n";
    cout << "How are you?\n\n";
    cout << "My name is \"Mohammed\" , nice to meet you.\n\n";
    return 0;
}
```
---

### Homework 3: Tab-Aligned Columns (`\t`)
```cpp
#include <iostream>
using namespace std;

int main() {
    cout << "Ali\tAhmed\tLina\n";
    cout << "Fadi\tZain\tMona\n";
    return 0;
}
```
---

### Homework 4: Conceptual Review Q&A
1. **What is a literal?** Data used for representing fixed values directly in source code (e.g., `5`, `3.5`, `'b'`, `"Mohammed"`).
2. **Can different values be assigned to a literal?** No, literals are fixed constants and cannot be modified.
3. **What are literal types?** Integer (Decimal, Octal, Hexadecimal), Floating-Point, Character, String, and Escape Sequence literals.
4. **Why do we need escape sequence literals?** To represent formatting actions (newlines, tabs, audio alerts) and special characters (`\`, `"`, `'`) that would otherwise conflict with C++ string syntax.