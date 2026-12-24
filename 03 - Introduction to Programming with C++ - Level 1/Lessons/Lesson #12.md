# 📚 Lesson #12: Output (Print)

## 📌 Overview
In C++, printing text, numbers, and expression results to the console screen is done using **`std::cout`** combined with the **insertion operator (`<<`)**.

---

## 🖨️ Output Syntax & Techniques

### 1. Basic Printing
```cpp
std::cout << "Mohamed El-Sayed";
```

### 2. Chaining Multiple Outputs in One Statement
Multiple `<<` operators can be chained in a single statement:
```cpp
std::cout << "My name is " << "Mohamed" << " and my age is " << 18;
```

### 3. Printing Mathematical Expressions
Text inside `" "` is printed literally, while unquoted expressions are evaluated first:
```cpp
std::cout << "10 + 20 = " << 10 + 20; // Prints: 10 + 20 = 30
```

### 4. Adding New Lines (`\n` vs `std::endl`)
By default, `std::cout` does **not** move to a new line automatically. To break into a new line, use either:
* **`\n`** (Newline escape character inside quotes): `std::cout << "Line 1\n";`
* **`std::endl`** (End-line manipulator): `std::cout << "Line 1" << std::endl;`

---

## 🧪 Personal Experiment & Observation (From Lesson 12)
While experimenting with backslashes and newlines, I tested this code:
```cpp
#include <iostream>

int main() {
    std::cout << "Mohamed El-Sayed\\n\n";
    std::cout << "Mohamed El-Sayed\n";
    return 0;
}
```
* **Result:** `Mohamed El-Sayed\n` followed by a blank line, then `Mohamed El-Sayed`.
* **Why?** `\\` prints a literal backslash `\`, followed by the letter `n`, and then `\n` triggers an actual newline! (This mystery was fully clarified in **Lesson #16: Literals and Escape Sequences**).

---

## 💻 Homework Solutions (Lesson #12)

### Homework 1: Personal Info Card
```cpp
#include <iostream>

int main() {
    std::cout << "*******************************\n";
    std::cout << "Name: Mohamed El-Sayed" << std::endl;
    std::cout << "Age: 18 Years" << std::endl;
    std::cout << "City: Cairo" << std::endl;
    std::cout << "Country: Egypt" << std::endl;
    std::cout << "*******************************\n";

    return 0;
}
```
---

### Homework 2: Stars Rectangle Pattern
```cpp
#include <iostream>

int main() {
    std::cout << "********\n";
    std::cout << "********\n";
    std::cout << "********" << std::endl;
    std::cout << "********" << std::endl;

    return 0;
}
```
---

### Homework 3: Motivational Programming Message
```cpp
#include <iostream>

int main() {
    std::cout << "I Love Programming!\n\n";
    std::cout << "I promise to be the best developer ever!\n\n";
    std::cout << "I know it will take some time to practice, but I will achieve my goal.";
    std::cout << std::endl << std::endl;
    std::cout << "Best Regards," << std::endl;
    std::cout << "Mohamed El-Sayed";

    return 0;
}
```

---

### Homework 4: Star "H" Pattern

```cpp
#include <iostream>

int main() {
    std::cout << "*   *" << std::endl;
    std::cout << "*   *" << std::endl;
    std::cout << "*****" << std::endl;
    std::cout << "*   *" << std::endl;
    std::cout << "*   *" << std::endl;

    return 0;
}