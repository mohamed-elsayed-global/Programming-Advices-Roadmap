# 🚀 Lesson #35: Homework Solutions & Reflections
### *Functions Part 3 – Parameters (`#1` to `#43`)*

---

## 📌 Overview
This is the complete, master documentation for all **15 homework problems** assigned in **Lesson #35 (Functions Part 3 – Parameters)** from *Programming Advices – Algorithms & Problem Solving Level 1*.

> **🎯 Core Goal:** Transition from writing everything inside `main()` (or parameterless functions) to building **clean, reusable, parameterized functions and procedures** that follow the *Single Responsibility Principle*—keeping `cin`/`cout` in `main()` and letting functions focus purely on computation.

### 🗂️ Quick Navigation
| Part | Problems | Theme |
| :--- | :--- | :--- |
| **Part 1** | `#1`, `#2` | Procedures & String Parameters |
| **Part 2** | `#14` | Swapping & Reference/Value Flow |
| **Part 3** | `#15`, `#16`, `#18`, `#19`, `#20`, `#21`, `#22`, `#23` | Geometry & Area Formulas |
| **Part 4** | `#31`, `#32` | Power Functions |
| **Part 5** | `#42`, `#43` | Time Conversions & Chained Function Calls |

---

## 🟢 Part 1: Basic Procedures & Parameters

### 🔹 Problem #1: Print Your Name
* **Task:** Write a procedure that takes a name as a parameter and prints it.
```cpp
#include <iostream>
#include <string>
using namespace std;

void printName(string Name) {
    cout << "Your Name is: " << Name << endl;
}

int main() {
    string Name = "Ahmed";
    printName(Name);
    return 0;
}
```

### 🔹 Problem #2: Read & Print Your Name
* **Task:** Ask the user to enter their name in `main()` and pass it to a procedure to print it.
```cpp
#include <iostream>
#include <string>
using namespace std;

void printName(string Name) {
    cout << "Your Name is: " << Name << endl;
}

int main() {
    string Name;
    cout << "Please enter your name?\n";
    getline(cin, Name);
    printName(Name);
    return 0;
}
```

---

## 🟡 Part 2: Swapping Numbers

### 🔹 Problem #14: Swap Two Numbers
* **Task:** Ask the user to enter two numbers and swap them using a procedure.
```cpp
#include <iostream>
using namespace std;

void swapNumbers(int Num1, int Num2) {
    int Temp = Num1;
    Num1 = Num2;
    Num2 = Temp;

    cout << "\nAfter Swap:\n";
    cout << Num1 << endl;
    cout << Num2 << endl;
}

int main() {
    int Num1, Num2;
    cout << "Please enter Number 1?\n";
    cin >> Num1;
    cout << "Please enter Number 2?\n";
    cin >> Num2;

    cout << "\nBefore Swap:\n";
    cout << Num1 << endl;
    cout << Num2 << endl;

    swapNumbers(Num1, Num2);
    return 0;
}
```

---

## 🔵 Part 3: Geometry & Area Formulas
*(Note: Keeping variable and parameter order consistent across every function makes debugging and reading formulas effortless.)*

### 🔹 Problem #15: Rectangle Area
* **Formula:** Area = a * b
```cpp
#include <iostream>
using namespace std;

float rectangleArea(float a, float b) {
    return a * b;
}

int main() {
    float a, b;
    cout << "Please enter rectangle width a?\n";
    cin >> a;
    cout << "Please enter rectangle length b?\n";
    cin >> b;

    cout << "Rectangle Area = " << rectangleArea(a, b) << endl;
    return 0;
}
```

### 🔹 Problem #16: Rectangle Area Through Diagonal & Side
* **Formula:** Area = a * sqrt(d^2 - a^2)
```cpp
#include <iostream>
#include <cmath>
using namespace std;

float rectangleAreaByDiagonal(float a, float d) {
    return a * sqrt(pow(d, 2) - pow(a, 2));
}

int main() {
    float a, d;
    cout << "Please enter side a?\n";
    cin >> a;
    cout << "Please enter diagonal d?\n";
    cin >> d;

    cout << "Rectangle Area = " << rectangleAreaByDiagonal(a, d) << endl;
    return 0;
}
```

### 🔹 Problem #18: Circle Area
* **Formula:** Area = pi * r^2
```cpp
#include <iostream>
#include <cmath>
using namespace std;

float circleArea(float r) {
    const float PI = 3.141592653589793238;
    return PI * pow(r, 2);
}

int main() {
    float r;
    cout << "Please enter radius r?\n";
    cin >> r;

    cout << "Circle Area = " << circleArea(r) << endl;
    return 0;
}
```

### 🔹 Problem #19: Circle Area Through Diameter
* **Formula:** Area = (pi * d^2)/4
```cpp
#include <iostream>
#include <cmath>
using namespace std;

float circleAreaByDiameter(float d) {
    const float PI = 3.141592653589793238;
    return (PI * pow(d, 2)) / 4;
}

int main() {
    float d;
    cout << "Please enter diameter d?\n";
    cin >> d;

    cout << "Circle Area = " << circleAreaByDiameter(d) << endl;
    return 0;
}
```

### 🔹 Problem #20: Circle Area Inscribed in a Square
* **Formula:** Area = (pi * A^2)/4
```cpp
#include <iostream>
#include <cmath>
using namespace std;

float circleAreaInscribedInSquare(float A) {
    const float PI = 3.141592653589793238;
    return (PI * pow(A, 2)) / 4;
}

int main() {
    float A;
    cout << "Please enter square side A?\n";
    cin >> A;

    cout << "Circle Area = " << circleAreaInscribedInSquare(A) << endl;
    return 0;
}
```

### 🔹 Problem #21: Circle Area Along the Circumference
* **Formula:** Area = (l^2)/(4 * pi)
```cpp
#include <iostream>
#include <cmath>
using namespace std;

float circleAreaByCircumference(float l) {
    const float PI = 3.141592653589793238;
    return pow(l, 2) / (4 * PI);
}

int main() {
    float l;
    cout << "Please enter circumference l?\n";
    cin >> l;

    cout << "Circle Area = " << circleAreaByCircumference(l) << endl;
    return 0;
}
```

### 🔹 Problem #22: Circle Area Inscribed in an Isosceles Triangle
* **Formula:** Area = \pi \cdot \frac{b^2}{4} \cdot \frac{2a - b}{2a + b}$
```cpp
#include <iostream>
#include <cmath>
using namespace std;

float circleAreaByITriangle(float a, float b) {
    const float PI = 3.141592653589793238;
    return PI * (pow(b, 2) / 4) * ((2 * a - b) / (2 * a + b));
}

int main() {
    float a, b;
    cout << "Please enter triangle side a?\n";
    cin >> a;
    cout << "Please enter triangle base b?\n";
    cin >> b;

    cout << "Circle Area = " << circleAreaByITriangle(a, b) << endl;
    return 0;
}
```

### 🔹 Problem #23: Circle Area Described Around an Arbitrary Triangle
* **Formula:**
  p = (a + b + c)/2,  T = (abc)/(4 * sqrt(p(p-a)(p-b)(p-c))), Area = pi * T^2
```cpp
#include <iostream>
#include <cmath>
using namespace std;

float circleAreaByATriangle(float a, float b, float c) {
    const float PI = 3.141592653589793238;
    float p = (a + b + c) / 2;
    float T = (a * b * c) / (4 * sqrt(p * (p - a) * (p - b) * (p - c)));
    return PI * pow(T, 2);
}

int main() {
    float a, b, c;
    cout << "Please enter triangle side a?\n";
    cin >> a;
    cout << "Please enter triangle side b?\n";
    cin >> b;
    cout << "Please enter triangle side c?\n";
    cin >> c;

    cout << "Circle Area = " << circleAreaByATriangle(a, b, c) << endl;
    return 0;
}
```

---

## 🟣 Part 4: Power Functions

### 🔹 Problem #31: Power of 2, 3, 4
* **Problem Statement:** Write a program to ask the user to enter `Number`, then print Number^2, Number^3, and Number^4.
* **Example Input:** `3` → **Output:** `9`, `27`, `81`

```cpp
#include <iostream>
#include <string>
using namespace std;

float powerTwo(float Number) {

    return Number * Number;
}

float powerThree(float Number) {

    return Number * Number * Number;
}

float powerFour(float Number) {

    return Number * Number * Number * Number;
}

int main()
{
    float Number;
    cout << "Enter your Number?" << endl;
    cin >> Number;

    cout << "Power of 2 for the Number = " << powerTwo(Number) << endl;
    cout << "Power of 3 for the Number = " << powerThree(Number) << endl;
    cout << "Power of 4 for the Number = " << powerFour(Number) << endl;

    return 0;
}
```

### 🔹 Problem #32: Power of M
* **Problem Statement:** Write a program to ask the user to enter `Number` and `M`, then print Number^M.
* **Example Input:** `2`, `4` → **Output:** `16`

```cpp
#include <iostream>
#include <string>
using namespace std;

float powerFunction(float Number, int M) {

    return pow(Number, M);
}

int main()
{
    float Number;
    int M;
    cout << "Enter your Base Number?" << endl;
    cin >> Number;
    cout << "Enter your Exponent Number?" << endl;
    cin >> M;

    cout << "Power of " << M << " for the Number " << Number << " = " << powerFunction(Number, M) << endl;

    return 0;
}
```

> **💡 Personal Reflection:** Creating this solution was a joyful experience.

---

## 🔥 Part 5: Time Conversions & Chained Functions

### 🔹 Problem #42: Task Duration In Seconds
* **Problem Statement:** Calculate the task duration in seconds and print it on screen, given days, hours, minutes, and seconds.
* **Example Input:** `2`, `5`, `45`, `35` → **Output:** `193,535 Seconds`

```cpp
#include <iostream>
#include <string>
using namespace std;

int daysToSeconds(int num_days) {

    return (num_days * 86400);
}
int hoursToSeconds(int num_hours) {

	return (num_hours * 3600);
}
int minutesToSeconds(int num_minutes) {

	return (num_minutes * 60);
}
int onlySeconds(int num_seconds) {

	return num_seconds;
}

int main()
{
	int num_days, num_hours, num_minutes, num_seconds;

	cout << "Please enter the Number of Days?\n";
	cin >> num_days;
	cout << "Please enter the Number of Hours?\n";
	cin >> num_hours;
	cout << "Please enter the Number of Minutes?\n";
	cin >> num_minutes;
	cout << "Please enter the Number of Seconds?\n";
	cin >> num_seconds;

	cout << "------------------------------" << endl;

	cout << "Total Seconds : " << daysToSeconds(num_days) + hoursToSeconds(num_hours) + minutesToSeconds(num_minutes) + onlySeconds(num_seconds) << endl;
    return 0;
}
```

### 🔹 Problem #43: Seconds to Days, Hours, Minutes, Seconds
* **Problem Statement:** Write a program that inputs the number of seconds and changes it to days, hours, minutes, and seconds.
* **Example Input:** `193,535` → **Output:** `2:5:45:35`

```cpp
#include <iostream>
#include <string>
using namespace std;

int daysFunction(int TotalSeconds) {
	int NumberOfDays = floor(TotalSeconds / 86400);
	return NumberOfDays;
}

int hoursFunction(int Remainder) {
	int NumberOfHours = floor(Remainder / 3600);
	return NumberOfHours;
}

int minutesFunction(int Remainder) {
	int NumberOfMinutes = floor(Remainder / 60);
	return NumberOfMinutes;
}

int secondsFunction(int Remainder) {
	int NumberOfSeconds = Remainder;
	return NumberOfSeconds;
}

int main()
{
	unsigned int TotalSeconds, Remainder;

	cout << "Please enter the Total Number of Seconds?\n";
	cin >> TotalSeconds;

	cout << "------------------------------" << endl;

	cout << "Number of Days = " << daysFunction(TotalSeconds) << endl;
	Remainder = TotalSeconds - (daysFunction(TotalSeconds) * 86400);
	cout << "Number of Hours = " << hoursFunction(Remainder) << endl;
	Remainder = Remainder - (hoursFunction(Remainder) * 3600);
	cout << "Number of Minutes = " << minutesFunction(Remainder) << endl;
	Remainder = Remainder - (minutesFunction(Remainder) * 60);
	cout << "Number of Seconds = " << secondsFunction(Remainder) << endl;

	return 0;
}
```

> **💡 Personal Reflection (The Biggest Breakthrough):**
> This was the most challenging problem for me to solve—especially when figuring out how to call a function inside another expression and chain the `Remainder` calculations step by step.
> However, **using functions actually eased my solution dramatically compared to my previous manual approach inside `main()`.** Breaking the logic down into `daysFunction`, `hoursFunction`, `minutesFunction`, and `secondsFunction` made the problem cleaner, easier to trace, and much less overwhelming to debug!

---

## 🏆 Final Takeaways from Lesson #35
1. **Modular Thinking Wins:** Splitting complex math (like Problem `#43`) into small, focused functions turns a messy problem into clear, readable building blocks.
2. **Consistency Matters:** Keeping variable names and parameter order identical across `main()` and function definitions reduces bugs.
3. **Enjoy the Process:** Solving problems cleanly—like `powerFunction(Number, M)` in Problem `#32`—makes coding genuinely fun and rewarding!