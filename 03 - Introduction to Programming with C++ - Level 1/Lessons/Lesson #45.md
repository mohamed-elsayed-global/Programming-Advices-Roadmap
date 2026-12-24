# 📚 Lesson #45: `switch ... case` Statement

## 📌 Overview
This lesson explains the **`switch ... case`** conditional statement in **C++**, presented by *Mohammed Abu-Hadhoud* on *Programming Advices*. It shows how to replace long `if / else if` chains with a cleaner, more readable `switch` block—especially when working with integers and `enum` types.

---

## 🔹 1. Syntax

```cpp
switch (expression)
{
    case x:
        // code block
        break;

    case y:
        // code block
        break;

    default:
        // code block
}
```

### How It Works
* `expression` is evaluated once and compared against each `case` value.
* **`break;`** stops execution and exits the `switch` block as soon as a matching `case` finishes.
* **`default:`** runs if none of the `case` values match (optional, similar to `else`).

---

## 🔹 2. Lesson Code Example (Day of Week)

```cpp
#include <iostream>
using namespace std;

int main()
{
    int day = 4;

    switch (day) {
    case 1:
        cout << "Sun";
        break;
    case 2:
        cout << "Monday";
        break;
    case 3:
        cout << "Tuesday";
        break;
    case 4:
        cout << "Wednesday";
        break;
    case 5:
        cout << "Thursday";
        break;
    case 6:
        cout << "Friday";
        break;
    case 7:
        cout << "Saturday";
        break;
    default:
        cout << "Not a week day!\n";
    }

    return 0;
}
```

---

## 💻 3. Previous Practical Examples Refactored with `switch`

### 🔹 Example 1: Screen Color (`enScreenColor`)
```cpp
#include <iostream>
using namespace std;

enum enScreenColor { Red = 1, Blue = 2, Green = 3, Yellow = 4 };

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

    switch (Color)
    {
    case enScreenColor::Red:
        system("color 4F");
        break;
    case enScreenColor::Blue:
        system("color 1F");
        break;
    case enScreenColor::Green:
        system("color 2F");
        break;
    case enScreenColor::Yellow:
        system("color 6F");
        break;
    default:
        system("color 4F");
    }

    return 0;
}
```

---

### 🔹 Example 2: Country Choice (`enCountryChoice`)
```cpp
#include <iostream>
using namespace std;

enum enCountryChoice { Jordan = 1, Tunisia = 2, Algeria = 3, Oman = 4, Egypt = 5, Iraq = 6, Other = 7 };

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

    switch (Country)
    {
    case enCountryChoice::Jordan:
        cout << "Your country is Jordan\n";
        break;
    case enCountryChoice::Tunisia:
        cout << "Your country is Tunisia\n";
        break;
    case enCountryChoice::Algeria:
        cout << "Your country is Algeria\n";
        break;
    case enCountryChoice::Oman:
        cout << "Your country is Oman\n";
        break;
    case enCountryChoice::Egypt:
        cout << "Your country is Egypt\n";
        break;
    case enCountryChoice::Iraq:
        cout << "Your country is Iraq\n";
        break;
    default:
        cout << "Your country is Other\n";
    }

    return 0;
}
```

---

## 📝 4. Homework Solutions

> **Note:** Problems **#33** and **#34** are **exceptions** because they evaluate **numeric ranges**, which are better suited for `if / else if` than `switch`. Here I solve **`#36`, `#44`, and `#45`** using `switch ... case`.

---

### 🔹 Problem #36: Simple Calculator
```cpp
#include <iostream>
using namespace std;

int main()
{
    float Number1, Number2;
    char OperationType;

    cout << "Please enter Number 1?" << endl;
    cin >> Number1;
    cout << "Please enter Number 2?" << endl;
    cin >> Number2;
    cout << "Please enter Operation Type \' + \' or \' - \' or \' * \' or  \' / \' ? " << endl;
    cin >> OperationType;

    switch (OperationType)
    {
    case '*':
        cout << Number1 * Number2 << endl;
        break;
    case '/':
        if (Number2 != 0) {
            cout << Number1 / Number2 << endl;

        }
        else {
            cout << "Not Defined." << endl;
        }
        break;
    case '+':
        cout << Number1 + Number2 << endl;
        break;
    case '-':
        cout << Number1 - Number2 << endl;
        break;
    default:
        cout << "Invalid Operation Type." << endl;


    }
  
    return 0;
}
```

---

### 🔹 Problem #44: Day Of Week
```cpp
#include <iostream>
using namespace std;

int main()
{
    short DayNumber;

    cout << "Please enter Day Number?" << endl;
    cin >> DayNumber;

    switch (DayNumber)
    {
      case 1:
          cout << "It's Sunday" << endl;
          break;
      case 2:
          cout << "It's Monday" << endl;
          break;
      case 3:
          cout << "It's Tuesday" << endl;
          break;
      case 4:
          cout << "It's Wednesday" << endl;
          break;
      case 5:
          cout << "It's Thursday" << endl;
          break;
      case 6:
          cout << "It's Friday" << endl;
          break;
      case 7:
          cout << "It's Saturday" << endl;
          break;
      default:
          cout << "Wrong Day." << endl;
    }

    return 0;
}
```

---

### 🔹 Problem #45: Month Of Year
```cpp
#include <iostream>
using namespace std;

int main()
{
    short MonthNumber;

    cout << "Please enter Month Number?" << endl;
    cin >> MonthNumber;

    switch (MonthNumber)
    {
    case 1:
        cout << "It's January" << endl;
        break;
    case 2:
        cout << "It's February" << endl;
        break;
    case 3:
        cout << "It's March" << endl;
        break;
    case 4:
        cout << "It's April" << endl;
        break;
    case 5:
        cout << "It's May" << endl;
        break;
    case 6:
        cout << "It's June" << endl;
        break;
    case 7:
        cout << "It's July" << endl;
        break;
    case 8:
        cout << "It's August" << endl;
        break;
    case 9:
        cout << "It's September" << endl;
        break;
    case 10:
        cout << "It's October" << endl;
        break;
    case 11:
        cout << "It's November" << endl;
        break;
    case 12:
        cout << "It's December" << endl;
        break;
    default:
        cout << "Wrong Month." << endl;
    }

    return 0;
}
```