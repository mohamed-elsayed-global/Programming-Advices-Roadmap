# 📚 Lesson #49: Nested For Loops

## 📌 Overview
This lesson explains the concept of **Nested `for` Loops** in **C++**. Whenever a `for` loop is placed inside another `for` loop, the **inner loop runs completely** for every single iteration of the **outer loop**—making nested loops ideal for multiplication tables, 2D grids, and printing letter, number, and star patterns.

---

## 🔹 1. Syntax

### Single `for` Loop
```cpp
for (initialization; condition; update)
{
    // body of-loop
}
```

### Nested `for` Loop
```cpp
for (initialization; condition; update)
{
    for (initialization; condition; update)
    {
        // body of-loop
    }
}
```

---

## 💻 2. Lesson Code Examples

### 🔹 Example 1: Multiplication Table (`1` to `10`)
```cpp
#include <iostream>
using namespace std;

int main() {

    for (int i = 1; i <= 10; i++)
    {
        cout << "i=" << i << endl;

        for (int j = 1; j <= 10; j++)
        {
            cout << i << " * " << j << " = " << i * j << "\n";
        }

        cout << "--------------------\n";
    }

    return 0;
}
```

---

### 🔹 Example 2: Rectangle of Stars (`10 x 10`)
```cpp
#include <iostream>
using namespace std;

int main() {

    for (int i = 1; i <= 10; i++)
    {
        for (int j = 1; j <= 10; j++)
        {
            cout << "*";
        }

        cout << "\n";
    }

    return 0;
}
```

---

### 🔹 Example 3: Growing Triangle of Stars
```cpp
#include <iostream>
using namespace std;

int main() {

    for (int i = 1; i <= 10; i++)
    {
        for (int j = 1; j <= i; j++)
        {
            cout << "*";
        }

        cout << "\n";
    }

    return 0;
}
```

---

## 📝 3. Homework Assignments & Solutions (6 Pattern Programs)

### 🔹 Homework #1: Letter Pairs (`AA` to `ZZ`)
**Expected Output:**
```text
AA
AB
AC
AD
...
ZZ
```

**My Solution:**
```cpp
#include <iostream>
using namespace std;

int main()
{
    for (int i = 65; i <= 90; i++)
    {
        for (int j = 65; j <= 90; j++)
        {
            cout << char(i) << char(j);
            cout << "\n";
        }

        cout << "\n";
    }

	return 0;
}
```

---

### 🔹 Homework #2: Inverted Star Triangle (`10` down to `1` stars)
**Expected Output:**
```text
**********
*********
********
...
*
```

**My Solution (Reversing the Outer Loop):**
```cpp
#include <iostream>
using namespace std;

int main()
{
    for (int i = 10; i >= 1; i--)
    {
        for (int j = 1; j <= i; j++)
        {
            cout << "*";
        }

        cout << "\n";
    }

	return 0;
}
```

**Alternative Approach & Observation:**
> **💡 Personal Note:** I noticed that reversing the **inner** loop condition (`j = 10; j >= i; j--`) instead of the outer loop also prints the inverted triangle (`10` down to `1` stars)—changing *which* loop counts down gives the same visual shape vertically, whereas flipping the order of printing relative to spaces would mirror it horizontally.

```cpp
#include <iostream>
using namespace std;

int main()
{
    for (int i = 1; i <= 10; i++)
    {
        for (int j = 10; j >= i; j--)
        {
            cout << "*";
        }

        cout << "\n";
    }

	return 0;
}
```

---

### 🔹 Homework #3: Inverted Number Triangle (`1..10` down to `1`)
**Expected Output:**
```text
1 2 3 4 5 6 7 8 9 10
1 2 3 4 5 6 7 8 9
1 2 3 4 5 6 7 8
...
1
```

**My Solution:**
```cpp
#include <iostream>
using namespace std;

int main()
{
    for (int i = 10; i >= 1; i--)
    {
        for (int j = 1; j <= i; j++)
        {
            cout << j;
        }

        cout << "\n";
    }

	return 0;
}
```
*(Tip: Adding `<< " "` after `j` prints the numbers with spaces matching the example image.)*

---

### 🔹 Homework #4: Growing Number Triangle (`1` up to `1..10`)
**Expected Output:**
```text
1
1 2
1 2 3
...
1 2 3 4 5 6 7 8 9 10
```

**My Solution:**
```cpp
#include <iostream>
using namespace std;

int main()
{
    for (int i = 1; i <= 10; i++)
    {
        for (int j = 1; j <= i; j++)
        {
            cout << j;
        }

        cout << "\n";
    }

	return 0;
}
```
*(Tip: Adding `<< " "` after `j` prints the numbers with spaces matching the example image.)*

---

### 🔹 Homework #5: Growing Letter Triangle (`A` up to `ABCDEF`)
**Expected Output:**
```text
A
A B
A B C
A B C D
A B C D E
A B C D E F
```

**My Solution:**
```cpp
#include <iostream>
using namespace std;

int main()
{
    for (int i = 65; i <= 70; i++)
    {
        for (int j = 65; j <= i; j++)
        {
            cout << char(j);
        }

        cout << "\n";
    }

    return 0;
}
```

---

### 🔹 Homework #6: Shifting Start Number Triangle (`1..10` down to `10`)
**Expected Output:**
```text
1 2 3 4 5 6 7 8 9 10
2 3 4 5 6 7 8 9 10
3 4 5 6 7 8 9 10
4 5 6 7 8 9 10
5 6 7 8 9 10
6 7 8 9 10
7 8 9 10
8 9 10
9 10
10
```

**My Solution:**
```cpp
#include <iostream>
using namespace std;

int main()
{
    for (int i = 1; i <= 10; i++)
    {
        for (int j = i; j <= 10; j++)
        {
            cout << j << " ";
        }

        cout << "\n";
    }

    return 0;
}
```

---

## 👨‍🏫 4. Dr. Mohammed's Solutions & Reflection

> **💡 Personal Reflection:** I really benefited from Dr. Mohammed's reflections and solutions—especially the **last one** (starting the inner loop at `j = i` instead of `1`), which shows how cleanly a single loop boundary change reshapes the entire pattern!

---

### 🔹 Solution #1: Letter Pairs (`AA` to `ZZ`)
```cpp
#include <iostream>
using namespace std;

int main() {

    for (int i = 65; i <= 90; i++)
    {
        cout << "Letter:" << char(i) << endl;

        for (int j = 65; j <= 90; j++)
        {
            cout << char(i) << char(j) << "\n";
        }

        cout << "--------------------\n";
    }

    return 0;
}
```

---

### 🔹 Solution #2: Inverted Star Triangle (`10` down to `1`)
```cpp
#include <iostream>
using namespace std;

int main() {

    for (int i = 10; i >= 1; i--)
    {
        for (int j = 1; j <= i; j++)
        {
            cout << "*";
        }

        cout << "\n";
    }

    return 0;
}
```

---

### 🔹 Solution #3: Inverted Number Triangle (`1..10` down to `1`)
```cpp
#include <iostream>
using namespace std;

int main() {

    for (int i = 10; i >= 1; i--)
    {
        for (int j = 1; j <= i; j++)
        {
            cout << j << " ";
        }

        cout << "\n";
    }

    return 0;
}
```

---

### 🔹 Solution #4: Growing Number Triangle (`1` up to `1..10`)
```cpp
#include <iostream>
using namespace std;

int main() {

    for (int i = 1; i <= 10; i++)
    {
        for (int j = 1; j <= i; j++)
        {
            cout << j << " ";
        }

        cout << "\n";
    }

    return 0;
}
```

---

### 🔹 Solution #5: Growing Letter Triangle (`A` up to `A B C D E F`)
```cpp
#include <iostream>
using namespace std;

int main() {

    for (int i = 65; i <= 70; i++)
    {
        for (int j = 65; j <= i; j++)
        {
            cout << char(j) << " ";
        }

        cout << "\n";
    }

    return 0;
}
```

---

### 🔹 Solution #6: Shifting Start Number Triangle (`1..10` down to `10`)
```cpp
#include <iostream>
using namespace std;

int main() {

    for (int i = 1; i <= 10; i++)
    {
        for (int j = i; j <= 10; j++)
        {
            cout << j << " ";
        }

        cout << "\n";
    }

    return 0;
}
```