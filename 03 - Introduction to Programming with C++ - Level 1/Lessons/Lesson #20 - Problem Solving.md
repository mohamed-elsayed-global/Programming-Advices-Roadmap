# 💻🧩 Course 3 — Lesson 20: Selected Algorithm & Problem Solving Solutions in C++

This document contains the complete descriptions and C++ source code for the 18 selected problems from **Course 2 (Algorithms & Problem Solving Level 1)**, solved using **only the C++ syntax covered up to Lesson 20 of Course 3 (C++ Level 1)** by Dr. Mohammed Abu-Hadhoud.

---

## 🗒️ List of Solved Problems

1. **Problem #7:** Half Number
2. **Problem #9:** Sum of 3 Numbers
3. **Problem #10:** Average of 3 Marks
4. **Problem #14:** Swap Numbers
5. **Problem #15:** Rectangle Area
6. **Problem #17:** Triangle Area
7. **Problem #19:** Circle Area Through Diameter
8. **Problem #20:** Circle Area Inscribed in a Square
9. **Problem #21:** Circle Area Along the Circumference
10. **Problem #22:** Circle Area Inscribed in an Isosceles Triangle
11. **Problem #31:** Power of 2, 3, 4
12. **Problem #35:** Piggy Bank Calculator
13. **Problem #39:** Pay Remainder
14. **Problem #40:** Service Fee and Sales Tax
15. **Problem #42:** Task Duration In Seconds
16. **Problem #43:** Seconds to Days, Hours, Minutes, Seconds
17. **Problem #47:** Loan Installment Months
18. **Problem #48:** Monthly Loan Installment

---

## 💡 Highlights & Personal Reflection

Working through these 18 problems using only foundational C++ syntax was a great bridge between flowchart logic and real code. Looking back at the full set, two problems stood out as defining moments in my problem-solving journey:

* **Favorite Problem — Problem #35 (Piggy Bank Calculator):**
  I genuinely enjoyed solving this problem. Translating everyday currency values (pennies, nickels, dimes, quarters, and dollars) into a clean mathematical expression felt practical and rewarding. It also reinforced an important C++ detail: understanding how dividing an integer (`TotalPennies`) by a decimal literal (`100.0000`) forces floating-point division instead of truncating the cents.

* **Biggest Challenge — Problem #43 (Seconds to Days, Hours, Minutes, Seconds):**
  This was the problem where I initially got stuck and felt uncertain about my approach. Unlike the flowchart—which used a `Floor()` function—I had to figure out how to break down a single large number of seconds into days, hours, minutes, and remaining seconds using only basic C++ operators. Stepping through how integer division (`/`) naturally drops the decimal part (acting just like `Floor()`) while the modulo operator (`%`) isolates the leftover seconds for the next unit was a major "aha!" moment that deepened my confidence in translating algorithms into C++.

* **General Takeaway:**
  Solving problems under strict syntax constraints—without advanced functions or libraries—taught me to pay close attention to data types (`int`, `unsigned int`, `float`), operator precedence with parentheses, and clear step-by-step variable naming.

---

## 🧱⚙️ C++ Syntax Scope (Up to Lesson 20)

Every solution in this collection strictly uses foundational C++ features introduced through Lesson 20:
* **Program Structure:** `#include <iostream>`, `using namespace std;`, and `int main() { ... return 0; }`
* **Standard Input & Output:** `cout <<` for prompts and formatted output, `cin >>` for reading user input, `\n`, and `endl`
* **Variables & Fundamental Data Types:** `int`, `unsigned int` (or `unsigned`), `short`, and `float`
* **Constants:** `const` for fixed conversion factors (such as `SecondsPerDay`, `SecondsPerHour`, and `SecondsPerMinute`)
* **Arithmetic & Assignment Operators:** `+`, `-`, `*`, `/`, `%` (modulo/remainder), and `=`
* **Comments:** Single-line (`//`) and multi-line (`/* */`) documentation

---

## 🛠️✅ Solved Problems & C++ Implementations

### Problem #7: Half Number
* **Problem Description:** Ask the user to enter a number, then calculate and print half of that number (`Num / 2`).
* **Implementation Notes:** Uses `int` input and divides by `2` to compute half of the entered number.

```cpp
#include <iostream>
using namespace std;
int main()
{
	int num;

	cout << "Please enter the Number?\n";
	cin >> num;

	cout << "------------------------------" << endl;

	cout << "Half of " << num << " is " << num/2 << endl;
	
	return 0;
}
```

---

### Problem #9: Sum of 3 Numbers
* **Problem Description:** Ask the user to enter three numbers (`Num1`, `Num2`, `Num3`) and print their sum.
* **Implementation Notes:** Reads three `int` values sequentially using `cin` and outputs their sum with `+`.

```cpp
#include <iostream>
using namespace std;
int main()
{
	int num1, num2, num3;

	cout << "Please enter the first Number?\n";
	cin >> num1;
	cout << "Please enter the second Number?\n";
	cin >> num2;
	cout << "Please enter the third Number?\n";
	cin >> num3;

	cout << "------------------------------" << endl;

	cout << "Sum of " << num1 << " and " << num2 << " and " << num3 << " is " << num1+num2+num3 << endl;
	
	return 0;
}
```

---

### Problem #10: Average of 3 Marks
* **Problem Description:** Ask the user to enter three marks (`Mark1`, `Mark2`, `Mark3`) and print their average.
* **Implementation Notes:** Uses parentheses `(mark1 + mark2 + mark3) / 3` to enforce addition before division.

```cpp
#include <iostream>
using namespace std;
int main()
{
	int mark1, mark2, mark3;

	cout << "Please enter the first Number?\n";
	cin >> mark1;
	cout << "Please enter the second Number?\n";
	cin >> mark2;
	cout << "Please enter the third Number?\n";
	cin >> mark3;

	cout << "------------------------------" << endl;

	cout << "Average of " << mark1 << " and " << mark2 << " and " << mark3 << " is " << (mark1+mark2+mark3)/3 << endl;
	
	return 0;
}
```

---

### Problem #14: Swap Numbers
* **Problem Description:** Ask the user to enter two numbers, swap their values, and print them.
* **Implementation Notes:** Uses a third temporary variable (`temp`) to hold `num1` while exchanging values between `num1` and `num2`.

```cpp
#include <iostream>
using namespace std;
int main()
{
	int num1, num2,temp;

	cout << "Please enter the first Number?\n";
	cin >> num1;
	cout << "Please enter the second Number?\n";
	cin >> num2;

	temp = num1;
	num1 = num2;
	num2 = temp;

	cout << "------------------------------" << endl;

	cout << "First Number : " << num1 << endl;
	cout << "Second Number : " << num2 << endl;

	return 0;
}
```

---

### Problem #15: Rectangle Area
* **Problem Description:** Calculate the area of a rectangle given its length and width (Area = length * width) and print it on screen.
* **Implementation Notes:** Uses `float` variables to support decimal dimensions.

```cpp
#include <iostream>
using namespace std;
int main()
{
	float length, width;

	cout << "Please enter the length?\n";
	cin >> length;
	cout << "Please enter the width?\n";
	cin >> width;

	cout << "------------------------------" << endl;

	cout << "Area of Rectangle : " << length << " * " << width << " = " << length*width << endl;

	return 0;
}
```

---

### Problem #17: Triangle Area
* **Problem Description:** Calculate the area of a triangle given its base and height (Area = 0.5 * base * height) and print it on screen.
* **Implementation Notes:** Uses `0.5` (`float`) so the multiplication preserves decimal precision.

```cpp
#include <iostream>
using namespace std;
int main()
{
	float base, height;

	cout << "Please enter the base?\n";
	cin >> base;
	cout << "Please enter the height?\n";
	cin >> height;

	cout << "------------------------------" << endl;

	cout << "Area of Triangle : " << 0.5 << " * " << base << " * " << height << " = " << 0.5 * base * height << endl;

	return 0;
}
```

---

### Problem #19: Circle Area Through Diameter
* **Problem Description:** Calculate circle area using the diameter D ( Area = ( (3.14 * (D ^ 2) ) ÷ 4) ) and print it on screen.
* **Implementation Notes:** Uses `float` for `diameter` and `3.14` for pi.

```cpp
#include <iostream>
using namespace std;
int main()
{
	float diameter;

	cout << "Please enter the diameter?\n";
	cin >> diameter;

	cout << "------------------------------" << endl;

	cout << "Circle Area through Diameter : " << "(" << 3.14 << " / " << 4 << ")" << " * " << diameter * diameter << " = " << (3.14 / 4) * diameter * diameter << endl;

	return 0;
}
```

---

### Problem #20: Circle Area Inscribed in a Square
* **Problem Description:** Calculate the area of a circle inscribed inside a square of side length A (Area = (3.14 * (A ^ 2) ) ÷ 4).
* **Implementation Notes:** Divides the square's side (`diameter`) by `2` to compute pi * r^2.

```cpp
#include <iostream>
using namespace std;
int main()
{
	float diameter;

	cout << "Please enter the diameter OR the length of the square?\n";
	cin >> diameter;

	cout << "------------------------------" << endl;

	cout << "Circle Area inscribed in a square : " << 3.14 << " * " << "(" << diameter << " / " << 2 << ")" << " * " << "(" << diameter << " / " << 2 << ")" << " = " << (3.14) * (diameter / 2) * (diameter / 2) << endl;

	return 0;
}
```

---

### Problem #21: Circle Area Along the Circumference
* **Problem Description:** Calculate circle area given its circumference L (Area = L^2 ÷ (4 * 3.14 ) ) and print it on screen.
* **Implementation Notes:** Uses parentheses to group `(circumference * circumference)` in the numerator and `(4 * 3.14)` in the denominator.

```cpp
#include <iostream>
using namespace std;
int main()
{
	float circumference;

	cout << "Please enter the circumference?\n";
	cin >> circumference;

	cout << "------------------------------" << endl;

	cout << "Circle Area along the circumference : " << "(" << circumference << " * " << circumference << ")" << " / " << "(" << 4 << " * " << 3.14 << ")" << " = " << (circumference * circumference) / (4 * 3.14) << endl;

	return 0;
}
```

---

### Problem #22: Circle Area Inscribed in an Isosceles Triangle
* **Problem Description:** Calculate the area of a circle inscribed in an isosceles triangle with equal sides a (`leg`) and base b (Area = 3.14 * (b^2 ÷ 4 ) *  ( (2a - b) ÷ (2a + b ))).
* **Implementation Notes:** Uses nested parentheses to preserve exact algebraic order of operations with `float` values.

```cpp
#include <iostream>
using namespace std;
int main()
{
	float base, leg;

	cout << "Please enter the base?\n";
	cin >> base;
	cout << "Please enter the leg?\n";
	cin >> leg;

	cout << "------------------------------" << endl;

	cout << "Circle Area Inscribed in an Isosceles Triangle : " << "(" << 3.14 << ")" << " * " << "((" << base << " * " << base << ")" << " / " << 4 << ")" << " * " << "((" << ")" << 2 << " * " << leg << ")" << " - " << base << ")" << " / " << "(" << "(" << 2 << " * " << leg << ")" << " + " << base << "))" << " = " << (3.14)  * ( (base*base) / 4 ) * ( ((2*leg)-base) / ((2*leg)+base) ) << endl;

	return 0;
}
```

---

### Problem #31: Power of 2, 3, 4
* **Problem Description:** Ask the user to enter a number, then calculate and print Num^2, Num^3, and Num^4.
* **Implementation Notes:** Uses repeated multiplication (`*`) since math library functions (`pow`) are not introduced yet.

```cpp
#include <iostream>
using namespace std;
int main()
{
	int num;

	cout << "Please enter the Number?\n";
	cin >> num;

	cout << "------------------------------" << endl;

	cout << num << " ^ " << 2 << " = " << num * num << endl;
	cout << num << " ^ " << 3 << " = " << num * num * num << endl;
	cout << num << " ^ " << 4 << " = " << num * num * num * num << endl;

	return 0;
}
```

---

### Problem #35: Piggy Bank Calculator
* **Problem Description:** Ask the user to enter the count of pennies (`1`), nickels (`5`), dimes (`10`), quarters (`25`), and dollars (`100`), then calculate and print `TotalPennies` and `TotalDollars`.
* **Implementation Notes:** Uses `unsigned int` for coin counts (`num_pennies`, `num_nickels`, `num_dimes`, `num_quarters`, `num_dollars`) and divides `TotalPennies` by `100.0000` (`float` literal) to force floating-point division for `TotalDollars`.

```cpp
#include <iostream>
using namespace std;
int main()
{
	unsigned int num_pennies, num_nickels, num_dimes, num_quarters, num_dollars;

	cout << "Please enter the Number of Pennies?\n";
	cin >> num_pennies;
	cout << "Please enter the Number of Nickels?\n";
	cin >> num_nickels;
	cout << "Please enter the Number of Dimes?\n";
	cin >> num_dimes;
	cout << "Please enter the Number of Quarters?\n";
	cin >> num_quarters;
	cout << "Please enter the Number of Dollars?\n";
	cin >> num_dollars;

	unsigned int TotalPennies = (num_pennies + (num_nickels * 5) + (num_dimes * 10) + (num_quarters * 25) + (num_dollars * 100));
	float TotalDollars = (TotalPennies / 100.0000 ); 
	
	// Decimal zeroes ensure floating-point division instead of integer division

	cout << "------------------------------" << endl;

	cout << "Total Pennies : " << "(" << num_pennies << " + " << "(" << num_nickels << " * " << 5 << ")" << " + " << "(" << num_dimes << " * " << 10 << ")" << " + " << "(" << num_quarters << " * " << 25 << ")" << " + " << "(" << num_dollars << " * " << 100 << "))" << " = " << TotalPennies << endl;
	cout << "Total Dollars : " << "(" << num_pennies << " + " << "(" << num_nickels << " * " << 5 << ")" << " + " << "(" << num_dimes << " * " << 10 << ")" << " + " << "(" << num_quarters << " * " << 25 << ")" << " + " << "(" << num_dollars << " * " << 100 << "))" << " / " << 100 << " = " << TotalDollars << endl;

	return 0;
}
```

---

### Problem #39: Pay Remainder
* **Problem Description:** Read `TotalBill` and `CashPaid`, then calculate and print the remainder to be paid back (CashPaid - TotalBill).
* **Implementation Notes:** Uses `float` variables to support bills and payments with decimal cents.

```cpp
#include <iostream>
using namespace std;
int main()
{
	float TotalBill, CashPaid;

	cout << "Please enter the Total Bill?\n";
	cin >> TotalBill;
	cout << "Please enter the Cash Paid?\n";
	cin >> CashPaid;

	cout << "------------------------------" << endl;

	cout << "Pay Remainder : " << CashPaid << " - " << TotalBill << " = " << CashPaid - TotalBill << endl;


	return 0;
}
```

---

### Problem #40: Service Fee and Sales Tax
* **Problem Description:** A restaurant charges a `10%` service fee and `16%` sales tax. Read `BillValue`, add the service fee (`* 1.1`) and then the sales tax (`* 1.16`), and print `TotalBill`.
* **Implementation Notes:** Multiplies `BillValue` sequentially by `1.1` and `1.16` to apply compounded service and tax charges.

```cpp
#include <iostream>
using namespace std;
int main()
{
	float BillValue;

	cout << "Please enter the Bill Value?\n";
	cin >> BillValue;
	
	float TotalBill = (BillValue * 1.1 * 1.16);

	cout << "------------------------------" << endl;

	cout << "Total Bill : " << "(" << BillValue << " * " << 1.1 << " * " << 1.16 << ")" << " = " << TotalBill << endl;


	return 0;
}
```

---

### Problem #42: Task Duration In Seconds
* **Problem Description:** Given a task duration in days, hours, minutes, and seconds, calculate and print the total duration in seconds.
* **Implementation Notes:** Converts each time unit into seconds (`days * 24 * 60 * 60`, `hours * 60 * 60`, `minutes * 60`) and sums them into `TotalSeconds`.

```cpp
#include <iostream>
using namespace std;
int main()
{
	unsigned int num_days, num_hours, num_minutes, num_seconds;

	cout << "Please enter the Number of Days?\n";
	cin >> num_days;
	cout << "Please enter the Number of Hours?\n";
	cin >> num_hours;
	cout << "Please enter the Number of Minutes?\n";
	cin >> num_minutes;
	cout << "Please enter the Number of Seconds?\n";
	cin >> num_seconds;
	
	unsigned int TotalSeconds = (num_days * 24 * 60 * 60) + (num_hours * 60 * 60) + (num_minutes * 60) + num_seconds;

	cout << "------------------------------" << endl;

	cout << "Total Seconds : " << "(" << num_days << " * " << 24 << " * " << 60 << " * " << 60 << ") + (" << num_hours << " * " << 60 << " * " << 60 << ") + (" << num_minutes << " * " << 60 << ") + " << num_seconds << " = " << TotalSeconds << endl;


	return 0;
}
```

---

### Problem #43: Seconds to Days, Hours, Minutes, Seconds
* **Problem Description:** Read a total number of seconds and convert it into days, hours, minutes, and seconds.
* **Implementation Notes:** Uses `const` conversion factors along with integer division (`/`) to extract whole units (replacing `floor()` from the flowchart) and the modulo operator (`%`) to carry the leftover seconds to the next smaller unit.

```cpp
#include <iostream>
using namespace std;
int main()
{
	// Declare unsigned integer variables because time durations are non-negative
	unsigned int TotalSeconds, NumberOfSeconds, Remainder;

	// Define constant conversion factors for each time unit in seconds
	// Using 'const int' prevents overflow (86,400 exceeds the max limit of 'short')
	const int SecondsPerDay = 24 * 60 * 60;    // 86,400 seconds in 1 day
	const int SecondsPerHour = 60 * 60;        // 3,600 seconds in 1 hour
	const int SecondsPerMinute = 60;           // 60 seconds in 1 minute

	// Step 1: Read the total number of seconds from the user
	cout << "Please enter the Total Number of Seconds?\n";
	cin >> TotalSeconds;
	
	// Step 2: Calculate whole days using integer division (automatically drops decimals like floor)
	unsigned int NumberOfDays = TotalSeconds / SecondsPerDay;
	// Keep only the remaining seconds that did not form a complete day
	Remainder = TotalSeconds % SecondsPerDay;

	// Step 3: Calculate whole hours from the remaining seconds
	unsigned int NumberOfHours = Remainder / SecondsPerHour;
	// Keep only the remaining seconds that did not form a complete hour
	Remainder = Remainder % SecondsPerHour;

	// Step 4: Calculate whole minutes from the remaining seconds
	unsigned int NumberOfMinutes = Remainder / SecondsPerMinute;
	// Keep the final leftover seconds that did not form a complete minute
	Remainder = Remainder % SecondsPerMinute;

	// Step 5: Any leftover remainder is the final number of seconds
	NumberOfSeconds = Remainder;

	cout << "------------------------------" << endl;

	// Step 6: Print the broken-down time units
	cout << "Number of Days = " << NumberOfDays << endl;
	cout << "Number of Hours = " << NumberOfHours << endl;
	cout << "Number of Minutes = " << NumberOfMinutes << endl;
	cout << "Number of Seconds = " << NumberOfSeconds << endl;

	return 0;
}
```

---

### Problem #47: Loan Installment Months
* **Problem Description:** Read `LoanAmount` and `MonthlyPayment`, then calculate how many months are needed to settle the loan (LoanAmount÷MonthlyPayment).
* **Implementation Notes:** Uses `unsigned` integers and division (`/`) to compute the number of months.

```cpp
#include <iostream>
using namespace std;
int main()
{
	unsigned LoanAmount, MonthlyPayment;

	cout << "Please Enter the Loan Amount?\n";
	cin >> LoanAmount;
	cout << "Please Enter the Monthly Payment?\n";
	cin >> MonthlyPayment;
	cout << "------------------------------" << endl;

	cout << LoanAmount / MonthlyPayment << " Months" << endl;

	return 0;
}
```

---

### Problem #48: Monthly Loan Installment
* **Problem Description:** Read `LoanAmount` and `NumberOfMonths`, then calculate the required monthly installment (LoanAmount÷NumberOfMonths).
* **Implementation Notes:** Uses `unsigned` integers and division (`/`) to compute the monthly payment amount.

```cpp
#include <iostream>
using namespace std;
int main()
{
	unsigned LoanAmount, NumberOfMonths;

	cout << "Please Enter the Loan Amount?\n";
	cin >> LoanAmount;
	cout << "How many months you need to settle the loan?\n";
	cin >> NumberOfMonths;
	cout << "------------------------------" << endl;

	cout << "Monthly Payment : " << LoanAmount / NumberOfMonths << endl;

	return 0;
}
```