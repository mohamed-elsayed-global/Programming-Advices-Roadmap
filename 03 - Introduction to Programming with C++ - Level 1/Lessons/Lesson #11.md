# 📚 Lesson #11: C++ Syntax & Program Structure

## 📌 Overview
**Syntax** refers to the strict grammatical rules that define how a C++ program must be written so the compiler can understand and translate it into machine code.

---

## 🧱 Anatomy of a Basic C++ Program

```cpp
#include <iostream>

int main()
{
    std::cout << "Hello, World!";
    return 0;
}
```

### Line-by-Line Breakdown

1. **`#include <iostream>`**
   * A **Preprocessor Directive** that imports the **Input/Output Stream** library (`iostream`), giving our program access to standard objects like `std::cout` (output) and `std::cin` (input).
2. **`int main() { ... }`**
   * The **Main Function** — every C++ executable program **must** have a `main()` function.
   * Execution always starts at the opening curly bracket `{` of `main()` and ends at the closing bracket `}`.
3. **`std::cout << "Hello, World!";`**
   * **Verb / Action:** `<<` (Insertion Operator) means **"write/send"** the data on the right to the destination on the left.
   * **Object / Data:** `"Hello, World!"` is the text being sent.
   * **Destination:** `std::cout` (**C**onsole **Out**) represents the standard output device (the monitor/console screen).
4. **`;` (Semicolon — Statement Terminator)**
   * Marks the **end of a C++ statement**, telling the compiler that one instruction is complete and the next can begin. Forgetting `;` causes a **Syntax Error**.
5. **`return 0;`**
   * Ends the `main()` function and returns `0` to the operating system, signaling that the program executed successfully without errors.

---

## ⚠️ Crucial Rule: Case Sensitivity
* **C++ is a case-sensitive language.**
* `cout`, `Cout`, and `COUT` are completely different identifiers to the compiler. `main` must be lowercase `main`.