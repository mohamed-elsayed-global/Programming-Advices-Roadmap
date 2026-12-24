# 📚 Lesson #28: Enums in C++ (`enum`)

## 📌 Overview

In C++, **Enumerations** (`enum`) are a **user-defined data type** whose value is restricted to a specific range of named integer constants. Instead of relying on "magic numbers" (like `0` for Male, `1` for Female, or `2` for Yellow) that are hard to remember and easy to mix up, `enum` gives those numeric values clear, self-documenting names—covering lesson slides, practical **Visual Studio** implementation, custom enum numbering, and homework exercises.

```cpp
#include <iostream>
using namespace std;

enum Color { Red, Green, Yellow, Blue };
```

> **💡 Learning Mindset:** Using `enum` makes **conditional statements** (`if` / `else if` / `switch`) dramatically cleaner and less error-prone later on. Comparing `if (MyColor == Color::Red)` is far more readable and self-explanatory than remembering whether `0` meant Red or Blue!

> **🎯 Preparatory Goal:** Mastering `enum` right after `struct` prepares directly for **Lesson #29 (Nested Structures and Enums — Full Practical Example)**, which combines `struct` and `enum` together into a complete, well-organized data model.

---

## 📊 1. Core `enum` Concepts & Syntax Reference

| Concept | Syntax / Operator | Purpose & Rules | Example |
| :--- | :--- | :--- | :--- |
| **Enum Definition** | `enum Name { Val1, Val2 };` | Defines a restricted set of named constants globally before `main()`. Ends with `;`. | `enum Gender { Male, Female };` |
| **Enum Variable** | `EnumName VarName;` | Declares a variable that can only hold one of the enum's defined values. | `Gender MyGender;` |
| **Scope Assignment** | `Var = EnumName::Val;` | Assigns a specific enum value using the scope resolution operator (`::`). | `MyGender = Gender::Male;` |
| **Default Values** | `{ A, B, C }` ==>> `0, 1, 2` | Automatically assigns integers starting at **`0`**, incrementing by `1` for each item. | `Red = 0`, `Green = 1`, `Yellow = 2` |
| **Custom Values** | `{ A = 100, B = 200 }` | Explicitly assigns custom integer values to enum elements. | `enum Color { Red=100, Green=200 };` |

### 🔍 Key Enumeration Rules & Behaviors

1. **Where to Define an `enum`:**
   - Always define enumerations **globally above `int main()`** so that `main()`—and any structures or functions defined afterward—can use them as data types.
2. **Zero-Based Default Indexing (`0, 1, 2, ...`):**
   - Unless specified otherwise, the first enumerator starts at `0`, the second is `1`, the third is `2`, and so on.
   - When a custom starting number is assigned to one element (e.g., `Sat = 1`), subsequent unassigned elements automatically increment from that number (`Sun = 2`, `Mon = 3`, etc.), or explicit values can be assigned to each item (`Red = 100, Green = 200, Yellow = 300, Blue = 400`).
3. **Printing an `enum` Variable with `cout`:**
   - Under the hood, C++ stores `enum` values as integers. When printing `cout << MyColor;`, C++ outputs its underlying integer value (e.g., `2` for `Yellow` or `300` if customized)—not the text `"Yellow"`. *(In upcoming lessons with `if` and `switch`, the course later shows how to map those enum values back to readable text!)*
4. **Naming Conventions:**
   - Dr. Mohammed Abu-Hadhoud often prefixes enum names with `en` (e.g., `enColor`, `enGender`, `enStatus`) or uses clear PascalCase (`Color`, `Gender`, `Status`) so custom enum types stand out clearly from regular variables.

---

## 🧪 2. Lesson Examples (From Slides & Visual Studio)

### 🔹 Example 1: Basic `Color` Enumeration
Defining a simple `Color` enum with default zero-based values (`Red = 0`, `Green = 1`, `Yellow = 2`, `Blue = 3`) and printing the selected value:

```cpp
#include <iostream>
using namespace std;

enum Color { Red, Green, Yellow, Blue };

int main() {
    Color MyColor;

    MyColor = Color::Yellow;

    cout << "Color is: " << MyColor << endl; // Outputs: 2

    return 0;
}
```

---

### 🔹 Example 2: Multiple Enumerations & Custom Values in Practice
Demonstrating multiple real-world enumerations (`Color`, `Direction`, `Week`, `Gender`, `Status`)—including assigning custom integer values (`Red = 100`, `Green = 200`, etc.):

```cpp
#include <iostream>
using namespace std;

enum Color { Red = 100, Green = 200, Yellow = 300, Blue = 400 };
enum Direction { North, South, East, West };
enum Week { Sat, Sun, Mon, Tue, Wed, Thu, Fri };
enum Gender { Male, Female };
enum Status { Single, Married };

int main() {
    Color MyColor;
    Direction MyDirection;
    Week Today;
    Status MyStatus;

    MyColor = Color::Blue;
    MyDirection = Direction::North;
    Today = Week::Sun;
    MyStatus = Status::Single;

    cout << "Color: " << MyColor << endl;         // Outputs: 400
    cout << "Direction: " << MyDirection << endl; // Outputs: 0
    cout << "Today: " << Today << endl;             // Outputs: 1
    cout << "Status: " << MyStatus << endl;       // Outputs: 0

    return 0;
}
```

---

## 💻 3. Homework Solution & Code Review (Lesson #28)

### 🔹 Assignment Requirement
Take the Person Information Profile Card program from earlier lessons and upgrade **Gender**, **Marital Status**, and **Favorite Color** from plain `char`/`bool` variables into **`enum`** types.

### 📝 Code Review & Key Takeaways (Lesson #28)

My initial implementation compiled cleanly, assigned `Gender::Male`, `Status::Single`, and `Color::Blue` properly, and output the expected numeric enum values (`0`, `0`, `3`). 

However, reviewing the code against Dr. Mohammed Abu-Hadhoud's best practices highlighted **3 key improvements** needed to keep the codebase scalable and ready for **Lesson #29 (Nested Structures and Enums)**:

1. **Define Enums Globally Above `main()` (Not Inside `main()`):**
   - *Initial approach:* Declaring `enum Gender`, `enum Status`, and `enum Color` inside `int main()`.
   - *Improvement:* Moving `enum` definitions to global scope above `main()` ensures they are accessible across `struct` definitions and helper functions later on.
2. **Replace Hardcoded Literals with Typed Variables:**
   - *Initial approach:* Printing literals like `"Mohamed El-Sayed"`, `18`, and `2000` directly inside `cout` statements.
   - *Improvement:* Storing values in dedicated variables (`Name`, `Age`, `MonthlySalary`) avoids magic values and prevents repeating `2000` when calculating `12 * MonthlySalary`.
3. **Include `<string>` Explicitly:**
   - Explicitly adding `#include <string>` whenever using `std::string` guarantees full portability across different C++ compilers.

---

### ✅ Refactored Homework Solution

```cpp
#include <iostream>
#include <string>
using namespace std;

// 1. Define enums globally before main() so they are reusable everywhere
enum enGender { Male, Female };
enum enMaritalStatus { Single, Married };
enum enColor { Red, Green, Yellow, Blue };

int main() {
    string Name = "Mohamed El-Sayed";
    short Age = 18;
    string City = "Cairo";
    string Country = "Egypt";
    float MonthlySalary = 2000;
    string FullAddress = "1 Downtown, Tahrir Square.";
    short PostBox = 1234;
    string ContactNumber = "+201111111111";
    string Email = "mohamed.elsayed.global@gmail.com";
    string LinkedIn = "in/mohamed-elsayed-global/";

    // 2. Declare enum variables and assign values cleanly
    enGender MyGender = enGender::Male;
    enMaritalStatus MyStatus = enMaritalStatus::Single;
    enColor MyFavoriteColor = enColor::Blue;

    cout << "*******************************\n";
    cout << "Name: " << Name << endl;
    cout << "Age: " << Age << " Years." << endl;
    cout << "City: " << City << endl;
    cout << "Country: " << Country << endl;
    cout << "Monthly Salary: " << MonthlySalary << endl;
    cout << "Yearly Salary: " << 12 * MonthlySalary << endl;
    cout << "Gender: " << MyGender << endl;
    cout << "Married: " << MyStatus << endl;
    cout << "Full Address: " << FullAddress << endl;
    cout << "PostBox: " << PostBox << endl;
    cout << "Contact Number: " << ContactNumber << endl;
    cout << "Email: " << Email << endl;
    cout << "LinkedIn: " << LinkedIn << endl;
    cout << "My Favorite Color: " << MyFavoriteColor << endl;
    cout << "*******************************\n";

    return 0;
}
```

#### 📖 Output Explanation
* `Gender: 0` ==>> Corresponds to `enGender::Male` (first item = `0`).
* `Married: 0` ==>> Corresponds to `enMaritalStatus::Single` (first item = `0`).
* `My Favorite Color: 3` ==>> Corresponds to `enColor::Blue` (fourth item: `Red=0, Green=1, Yellow=2, Blue=3`).