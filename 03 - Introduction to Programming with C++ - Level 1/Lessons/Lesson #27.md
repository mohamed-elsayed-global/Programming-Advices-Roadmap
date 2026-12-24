# 📚 Lesson #27: Structures in C++ (`struct`)

## 📌 Overview

In C++, **Structures** (`struct`) are a **user-defined data type** that allows grouping multiple related variables of different data types under a single name. Instead of declaring dozens of separate, scattered variables for a single entity (like a car or a person), a `struct` bundles them into one clean, logical unit—covering lesson slides, practical **Visual Studio** implementation, nested structures, and homework exercises.

```cpp
#include <iostream>
#include <string>
using namespace std;

struct Car {
    string Brand;
    string Model;
    int Year;
};
```

> **💡 Learning Mindset:** Understanding `struct` deeply makes learning **Object-Oriented Programming (`OOP`)** much easier later on, as classes and objects build directly on this idea of grouping related data together. Practice creating structures and nesting one `struct` inside another across multiple levels until chaining member access feels second nature!

> **🎯 Preparatory Goal:** Organizing multi-level data cleanly with `struct` prepares directly for upcoming lessons on **Enums**, **Structures & Functions (Re-usability)**, and **Arrays of Structures**.

---

## 📊 1. Core `struct` Concepts & Syntax Reference

| Concept | Syntax / Operator | Purpose & Rules | Example |
| :--- | :--- | :--- | :--- |
| **Structure Definition** | `struct Name { ... };` | Defines a custom blueprint before `main()`. Must end with a semicolon `;`. | `struct Car { string Brand; int Year; };` |
| **Structure Variable** | `StructName VarName;` | Creates an instance (object/variable) of the defined structure in memory. | `Car MyCar1, MyCar2;` |
| **Member Access (Dot Operator)** | `VarName.MemberName` | Reads, assigns, or prints a specific variable (member) inside a structure. | `MyCar1.Brand = "BMW";` |
| **Nested Structure** | `Outer.Inner.Member` | Places one `struct` inside another `struct` to organize multi-level hierarchical data. | `MyCar1.Owner.Address.POBOX` |

### 🔍 Key Structural Rules & Best Practices

1. **Where to Define a `struct`:**
   - Always define structures **globally before `int main()`** so that `main()`—and any future functions—can recognize and reuse the custom data type.
2. **Don't Forget the Trailing Semicolon (`;`):**
   - Unlike functions or `if` blocks, a `struct` definition **must** end with `;` right after the closing curly brace `};`.
3. **Order of Definition for Nested Structures:**
   - When nesting `struct B` inside `struct A`, define `struct B` **above** `struct A` so the compiler already knows what `B` is when `A` declares a member of type `B`.
4. **Naming Conventions:**
   - Prefixing structure names with `st` (e.g., `stOwner`, `stAddress`) or using clear PascalCase names (e.g., `Address`, `Contact`, `PersonInformation`) makes custom types immediately distinguishable from regular variables.

---

## ⚡ 2. Visual Studio Productivity Tip (IntelliSense & `Tab`)

When working with structures in **Visual Studio**, typing the **dot operator (`.`)** triggers an auto-complete dropdown menu listing all members of that `struct`:
* **Select the First Highlighted Option:** Press **`Tab`** immediately to auto-complete the first member without taking hands off the keyboard to reach for the mouse.
* **Select an Option Further Down:** Use the **Up / Down arrow keys (`↑` / `↓`)** to highlight the desired member, then press **`Tab`** to insert it.

---

## 🧪 3. Lesson Examples (From Slides & Visual Studio)

### 🔹 Example 1: Basic `Car` Structure & Multiple Instances
Declaring a `Car` structure with three members (`Brand`, `Model`, `Year`) and creating two separate instances (`MyCar1` and `MyCar2`):

```cpp
#include <iostream>
using namespace std;

struct Car {
    string Brand;
    string Model;
    int Year;
};

int main() {
    Car MyCar1, MyCar2;

    MyCar1.Brand = "BMW";
    MyCar1.Model = "X5";
    MyCar1.Year = 2000;

    MyCar2.Brand = "Ford";
    MyCar2.Model = "Mustang";
    MyCar2.Year = 2022;

    cout << MyCar1.Brand << " " << MyCar1.Model << " " << MyCar1.Year << "\n";
    cout << MyCar2.Brand << " " << MyCar2.Model << " " << MyCar2.Year << "\n";

    return 0;
}
```

---

### 🔹 Example 2: Multi-Level Nested Structures (`Car` ==>> `stOwner` ==>> `stAddress`)
Demonstrating how one structure can contain another structure, which itself contains a third structure—allowing clean chained access via the dot operator (`.`):

```cpp
#include <iostream>
#include <string>
using namespace std;

struct stAddress {
    string Street1;
    string POBOX;
};

struct stOwner {
    string FullName;
    string Phone;
    stAddress Address; // Nested stAddress inside stOwner
};

struct Car {
    string Brand;
    string Model;
    int Year;
    stOwner Owner; // Nested stOwner inside Car
};

int main() {
    Car MyCar1, MyCar2, x;

    MyCar1.Brand = "BMW";
    MyCar1.Model = "X5";
    MyCar1.Year = 2000;

    MyCar1.Owner.FullName = "Mohammed Abu-Hadhoud";
    MyCar1.Owner.Phone = "0828732847";
    MyCar1.Owner.Address.Street1 = "Main Street";
    MyCar1.Owner.Address.POBOX = "12345";

    cout << MyCar1.Brand << " " << MyCar1.Model << " " << MyCar1.Year << "\n";
    cout << MyCar1.Owner.FullName << endl;
    cout << MyCar1.Owner.Phone << endl;
    cout << MyCar1.Owner.Address.Street1 << " (" << MyCar1.Owner.Address.POBOX << ")" << endl;

    return 0;
}
```

---

## 💻 4. Homework Solution & Breakdown (Lesson #27)

### 🔹 Assignment: Nested Person Information Profile Card
* **Requirement:** Build a program using nested structures to store and display a person's personal details, salary information, address details, and contact information.
* **Extended Fields Included:** Nested `Address` (`FullAddress`, `PostBox`, `City`, `Country`) and nested `Contact` (`Number`, `Email`, `LinkedIn`) inside `PersonInformation`.

```cpp
#include <iostream>
#include <string>
using namespace std;

struct Address {
    string FullAddress;
    short PostBox;
    string City;
    string Country;
};

struct Contact {
    string Number;
    string Email;
    string LinkedIn;
};

struct PersonInformation {
    string FullName;
    short Age;
    float MonthlySalary;
    char Gender;
    bool isMarried;
    Address PersonAddress;
    Contact PersonContact;
};

int main() {
    PersonInformation Person1;

    Person1.FullName = "Mohamed El-Sayed";
    Person1.Age = 18;
    Person1.MonthlySalary = 2000;
    Person1.Gender = 'M';
    Person1.isMarried = 1;

    Person1.PersonAddress.FullAddress = "1 Downtown, Tahrir Square.";
    Person1.PersonAddress.PostBox = 1234;
    Person1.PersonAddress.City = "Cairo";
    Person1.PersonAddress.Country = "Egypt";

    Person1.PersonContact.Number = "+201111111111";
    Person1.PersonContact.Email = "mohamed.elsayed.global@gmail.com";
    Person1.PersonContact.LinkedIn = "in/mohamed-elsayed-global/";

    cout << "*******************************\n";
    cout << "Name: " << Person1.FullName << endl;
    cout << "Age: " << Person1.Age << " Years." << endl;
    cout << "City: " << Person1.PersonAddress.City << endl;
    cout << "Country: " << Person1.PersonAddress.Country << endl;
    cout << "Monthly Salary: " << Person1.MonthlySalary << endl;
    cout << "Yearly Salary: " << 12 * Person1.MonthlySalary << endl;
    cout << "Gender: " << Person1.Gender << endl;
    cout << "Married: " << Person1.isMarried << endl;
    cout << "Full Address: " << Person1.PersonAddress.FullAddress << endl;
    cout << "PostBox: " << Person1.PersonAddress.PostBox << endl;
    cout << "Contact Number: " << Person1.PersonContact.Number << endl;
    cout << "Email: " << Person1.PersonContact.Email << endl;
    cout << "LinkedIn: " << Person1.PersonContact.LinkedIn << endl;
    cout << "*******************************\n";

    return 0;
}
```

#### 📖 Code Breakdown & Developer Notes
1. **Why Defining Structs Above `main()` Matters:** Moving `Address`, `Contact`, and `PersonInformation` outside `main()` (to global scope) ensures they can be passed into functions later in the course (such as `ReadInfo()` and `PrintInfo()` in Lesson #38).
2. **Clean Separation of Concerns:** Splitting location fields into `Address` and communication channels into `Contact` keeps `PersonInformation` modular, readable, and easy to extend without cluttering a single flat structure.
3. **Computed Output (`Yearly Salary`):** Calculating `12 * Person1.MonthlySalary` directly in the output avoids storing redundant data that can be derived from `MonthlySalary`.