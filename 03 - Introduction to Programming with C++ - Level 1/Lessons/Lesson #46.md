# 📚 Lesson #46: Nested Functions with Enums

## 📌 Overview
This lesson explains how to combine **Nested Functions** with **Enums (`enum`)** in **C++** to organize code cleanly. By passing the return value of one function (`ReadWeekDay()`) directly as the argument to another (`GetWeekDayName(...)`), it ties together enums, functions, and `switch ... case` into a single, readable flow.

---

## 💻 Lesson Code Example (`enWeekDay`)

```cpp
#include <iostream>
using namespace std;


enum enWeekDay { Sun = 1, Mon = 2, Tue = 3, Wed = 4, Thu = 5, Fri = 6, Sat = 7 };




void ShowWeekDayMenue()
{
    cout << "************************" << endl;
    cout << "       Week Days        " << endl;
    cout << "************************" << endl;
    cout << "1: Sunday" << endl;
    cout << "2: Monday" << endl;
    cout << "3: Tuesday" << endl;
    cout << "4: Wednesday" << endl;
    cout << "5: Thursday" << endl;
    cout << "6: Friday" << endl;
    cout << "7: Saturday" << endl;
    cout << "************************" << endl;
    cout << "Please enter the number of day?" << endl;


}


enWeekDay ReadWeekDay()
{
    int wd;
    cin >> wd;
    return (enWeekDay)wd;
}


string GetWeekDayName(enWeekDay WeekDay)
{


    switch (WeekDay) {


    case enWeekDay::Sun:
        return "Sunday";
        break;
    case enWeekDay::Mon:
        return "Monday";
        break;
    case enWeekDay::Tue:
        return "Tuesday";
        break;
    case enWeekDay::Wed:
        return "Wednesday";
        break;
    case enWeekDay::Thu:
        return "Thursday";
        break;
    case enWeekDay::Fri:
        return "Friday";
        break;
    case enWeekDay::Sat:
        return "Saturday";
        break;
    default:
        return "Not a week day!\n";
    }


}


int main()
{


    ShowWeekDayMenue();


    cout << "today is " << GetWeekDayName(ReadWeekDay()) << endl;


    return 0;
}
```

---

## 💡 Key Takeaways & Homework Mindset
* **How the Nesting Works:** `ReadWeekDay()` reads the integer and casts it to `enWeekDay`, `GetWeekDayName(...)` converts that enum into a `string`, and `main()` prints the result in one clean expression.
* **Homework Practice:** Refactor earlier menus/programs (such as Screen Color, Country Choice, or Month of Year) into `Show...Menu()`, `Read...()`, and `Get...Name()` functions.