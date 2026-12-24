# 📚 Lesson #44: Enums with `if` Statements

## 📌 Overview
This lesson demonstrates how to combine **Enums (`enum`)** with **Conditional Statements (`if`, `else if`, `else`)** in **C++** through two full practical examples. It also teaches the standard pattern for reading an `enum` value from the user with `cin`—preparing directly for the next lesson (`switch ... case`).

---

## 💡 Why Use Enums with Conditional Statements?
* **Readable, Self-Documenting Code:** Writing `if (Country == enCountryChoice::Egypt)` is far clearer than writing `if (c == 5)`.
* **Fewer Magic Numbers & Bugs:** Custom numeric values are defined once inside the `enum`, making menus and conditions much easier to maintain.
* **Ready for `switch ... case`:** Mastering `enum` + `if / else if` is a clean setup for the next lesson (Lesson #45), where `switch` handles enum branching even more cleanly.

---

## 🔹 How to Read an `enum` with `cin`
In C++, it is **not** possible to read directly into an `enum` variable with `cin >>`. Instead, read into an `int` first and **cast** it to the enum type:

```cpp
int c;
enScreenColor Color;

cin >> c;
Color = (enScreenColor) c;
```

---

## 💻 1. Practical Example 1: Screen Color (`enScreenColor`)

```cpp
#include <iostream>
using namespace std;


enum enScreenColor { Red=1, Blue=2, Green=3, Yellow=4 };


int main()
{
    cout << "****************************\n";
    cout << "Please Choose the number of your color?\n";
    cout << "(1) Red\n";
    cout << "(2) Blue\n";
    cout << "(3) Green\n";
    cout << "(4) Yellow\n";
    cout << "****************************\n\n";
    cout << "Your Choice? ";
    
    int c;
    enScreenColor Color;


    cin >> c;
    Color = (enScreenColor) c;


    if (Color == enScreenColor::Red)
    {
        system("color 4F");


    }
    else if (Color == enScreenColor::Blue)
    {
        system("color 1F");
    }
    else if (Color == enScreenColor::Green)
    {
        system("color 2F");
    }
    else if (Color == enScreenColor::Yellow)
    {
        system("color 6F");
    }
    
    else
        
    {
        system("color 4F");
    };


    return 0;
}
```

---

## 💻 2. Practical Example 2: Country Choice (`enCountryChoice`)

```cpp
#include <iostream>
using namespace std;


enum enCountryChoice { Jordan=1, Tunisia=2, Algeria=3, Oman=4, Egypt=5, Iraq=6, Other=7 };


int main()
{
    cout << "****************************\n";
    cout << "Please Enter the number of your country?\n";
    cout << "(1) Jordan\n";
    cout << "(2) Tunisia\n";
    cout << "(3) Algeria\n";
    cout << "(4) Oman\n";
    cout << "(5) Egypt\n";
    cout << "(6) Iraq\n";
    cout << "(7) Other\n";
    cout << "****************************\n\n";
    cout << "Your Choice? ";
    
    int c;
    enCountryChoice Country;


    cin >> c;
    Country = (enCountryChoice) c;


    if (Country == enCountryChoice::Jordan)
    {
        cout << "Your country is Jordan\n";


    }
    else if (Country == enCountryChoice::Tunisia)
    {
        cout << "Your country is Tunisia\n";
    }
    else if (Country == enCountryChoice::Algeria)
    {
        cout << "Your country is Algeria\n";
    }
    else if (Country == enCountryChoice::Oman)
    {
        cout << "Your country is Oman\n";
    }
    else if (Country == enCountryChoice::Egypt)
    {
        cout << "Your country is Egypt\n";
    }
    else if (Country == enCountryChoice::Iraq)
    {
        cout << "Your country is Iraq\n";
    }
    else
        
    {
    
        cout << "Your country is Other\n";
    };


    return 0;
}
```

---

## 🚀 Link to the Next Lesson
* **Lesson #45 — `switch ... case` Statement:** Replaces long `if / else if` chains on enums and integers with a cleaner, more readable `switch` block.