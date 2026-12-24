# 📚 Lesson #41: Arrays of Structures

## 📌 Overview
This lesson explains how to combine **Arrays**, **Structures (`struct`)**, and **Functions** in **C++** to store, read, and print structured records for multiple entities cleanly and efficiently.

> **✨ Personal Reflection:**
> I am really impressed by how seamlessly we can combine **arrays**, **structures**, and **functions** together! Every concept builds on the previous lessons, turning what could be messy, repetitive code into clean, modular, and readable building blocks.

---

## 📝 1. Lesson Code Example (Manual Assignment in `main`)

```cpp
#include <iostream>
using namespace std;

struct strInfo
{
    string FirstName;
    string LastName;
    int Age;
    string Phone;
};

int main()
{
    strInfo Persons[2];

    Persons[0].FirstName = "Mohammed";
    Persons[0].LastName = "Abu-Hadhoud";
    Persons[0].Age = 44;
    Persons[0].Phone = "89827787";

    Persons[1].FirstName = "Ali";
    Persons[1].LastName = "Maher";
    Persons[1].Age = 22;
    Persons[1].Phone = "5432344";

    cout << Persons[1].FirstName << endl; // Prints: Ali

    return 0;
}
```

---

## 💻 2. Homework Solution (Arrays + Structures + Functions)

* **Goal:** Write a program **using an array, structures, and functions** to read and print the details of two people (`FirstName`, `LastName`, `Age`, `Phone`).

```cpp
#include <iostream>
using namespace std;

struct strInfo {
    string FirstName;
    string LastName;
    short Age;
    string Phone;
};

void ReadInfo(strInfo &Person) {
    cout << "Please enter First Name?\n";
    cin >> Person.FirstName;

    cout << "Please enter Last Name?\n";
    cin >> Person.LastName;

    cout << "Please enter Age?\n";
    cin >> Person.Age;

    cout << "Please enter Phone?\n";
    cin >> Person.Phone;
}

void PrintInfo(strInfo Person) {
    cout << "\n****************************************\n";

    cout << "First Name: " << Person.FirstName << endl;
    cout << "Last Name: " << Person.LastName << endl;
    cout << "Age: " << Person.Age << endl;
    cout << "Phone: " << Person.Phone << endl;

    cout << "\n****************************************\n";
}

void ReadPersonsInfo(strInfo Persons[2]) {

    ReadInfo(Persons[0]);
    ReadInfo(Persons[1]);
}

void PrintPersonsInfo(strInfo Persons[2]) {
    PrintInfo(Persons[0]);
    PrintInfo(Persons[1]);
}

int main()
{
    strInfo Persons[2];
    ReadPersonsInfo(Persons);
    PrintPersonsInfo(Persons);

    return 0;
}
```

---

## 💡 Key Takeaways
* **Arrays Are Passed By-Reference by Default:** `ReadPersonsInfo(strInfo Persons[2])` directly updates the original `Persons` array in `main()` without needing `&`.
* **Single Structs Still Need `&` to Modify:** `ReadInfo(strInfo &Person)` uses `&` so each individual element (`Persons[0]`, `Persons[1]`) gets updated directly.
* **Layered Modularity:** `main()` calls `ReadPersonsInfo` and `PrintPersonsInfo`, which in turn reuse `ReadInfo` and `PrintInfo`—keeping every layer simple and easy to maintain.