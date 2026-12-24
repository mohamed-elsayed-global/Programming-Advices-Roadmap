# 📚 Lesson #38: Structures and Functions – Re-usability

## 📌 Overview
This lesson explains how to combine **Structures (`struct`)** with **Functions** in **C++** to maximize **Re-usability** and keep the code clean, modular, and well-organized.

> **✨ Personal Reflection (The Beauty of Modular Programming):**
> This lesson is remarkably practical because it reveals the true beauty of programming when components work together in interactive harmony. As **Dr. Mohammed Abu-Hadhoud** always advises, processes should be **divided** and build each procedure to do **just one thing well**. Without this mindset, code quickly ends up as tangled **spaghetti code**.
>
> Instead, combining `struct` with functions turns the code into **Lego blocks**—clean, self-contained pieces that snap together and reuse anywhere.
>
> Most importantly, seeing that this homework is the **exact same card problem from the very beginning of the course** created a huge *full-circle realization*: doing it manually first teaches the pain of repetition, which builds a true appreciation of how much cleaner, faster, and more enjoyable programming becomes when applying **structures and reusable functions**.

---

## 📝 1. Lesson Code Example (Lego-Block Re-usability)

```cpp
#include <iostream>
#include <string>
using namespace std;

struct strInfo
{
    string FirstName;
    string LastName;
    int Age;
    string Phone;
};

void ReadInfo(strInfo &Info)
{
    cout << "Please enter your FirstName?\n";
    cin >> Info.FirstName;

    cout << "Please enter your LastName?\n";
    cin >> Info.LastName;

    cout << "Please enter your Age?\n";
    cin >> Info.Age;

    cout << "Please enter your Phone?\n";
    cin >> Info.Phone;
}

void PrintInfo(strInfo Info)
{
    cout << "\n**********************************\n";

    cout << "FirstName: " << Info.FirstName << endl;
    cout << "LastName: " << Info.LastName << endl;
    cout << "Age: " << Info.Age << endl;
    cout << "Phone: " << Info.Phone << endl;

    cout << "\n**********************************\n";
}

int main()
{
    strInfo Person1Info;
    ReadInfo(Person1Info);
    PrintInfo(Person1Info);

    strInfo Person2Info;
    ReadInfo(Person2Info);
    PrintInfo(Person2Info);

    return 0;
}
```

---

## 💻 2. Homework Solution (Personal Info Card)

* **Goal:** Revisit the course's very first card assignment (`Name`, `Age`, `City`, `Country`, `Monthly Salary`, `Yearly Salary`, `Gender`, `Married`), this time built cleanly with a `struct` and reusable `ReadInfo` / `PrintInfo` procedures.

```cpp
#include <iostream>
#include <string>
using namespace std;

struct strInfo {
    string FullName;
    short Age;
    string City;
    string Country;
    int MonthlySalary;
    int YearlySalary = 12 * MonthlySalary;
    char Gender;
    bool Married;
};

void ReadInfo(strInfo &Info) {
    cout << "Enter Your Full Name :-\n";
    getline(cin, Info.FullName);
    cout << "Enter Your Age :-\n";
    cin >> Info.Age;
    cout << "Enter Your City :-\n";
    cin >> Info.City;
    cout << "Enter Your Country :-\n";
    cin >> Info.Country;
    cout << "Enter Your Monthly Salary :-\n";
    cin >> Info.MonthlySalary;
    cout << "Enter Your Gender ( M OR F ) :-\n";
    cin >> Info.Gender;
    cout << "Enter Your Marital Status ( 0 OR 1 ) :-\n";
    cin >> Info.Married;
}

void PrintInfo(strInfo Info) {

    cout << "\n**********************************\n";

    cout << "Full Name : " << Info.FullName << endl;
    cout << "Age : " << Info.Age << endl;
    cout << "City : " << Info.City << endl;
    cout << "Country : " << Info.Country << endl;
    cout << "Monthly Salary:  " << Info.MonthlySalary << endl;
    cout << "Yearly Salary : " << Info.YearlySalary << endl;
    cout << "Gender : " << Info.Gender << endl;
    cout << "Married : " << Info.Married << endl;

    cout << "\n**********************************\n";
}

int main() {
    
    strInfo Person1Info;
    ReadInfo(Person1Info);
    PrintInfo(Person1Info);

    return 0;
}
```

---

## ⚠️ Debugging Notes & Takeaways
* **The `getline()` Issue:** While writing this homework, I encountered the classic `getline` input issue when reading `FullName` with spaces—and fixed it by using `getline(cin, Info.FullName);`. *(Tip: when later reusing `ReadInfo` for a second person `Person2Info`, adding `cin.ignore();` before `getline` prevents the leftover newline from the previous `cin >> Info.Married` from skipping `FullName`.)*
* **Watch Out for `YearlySalary` Initialization:** Inside `struct strInfo`, writing `int YearlySalary = 12 * MonthlySalary;` runs when the struct is **created** (before `ReadInfo` fills `MonthlySalary`), so it can hold a garbage value. Computing `Info.YearlySalary = Info.MonthlySalary * 12;` inside `ReadInfo` (or printing `Info.MonthlySalary * 12` inside `PrintInfo`) guarantees the right result!
* **By-Ref vs. By-Val in Action:** `ReadInfo(strInfo &Info)` uses `&` because it needs to **modify** the original struct in `main()`, while `PrintInfo(strInfo Info)` only **reads** it.