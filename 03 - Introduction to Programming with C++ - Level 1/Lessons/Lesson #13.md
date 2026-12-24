# 📚 Lesson #13: Omitting Namespace (`using namespace std;`)

## 📌 Overview
In previous lessons, we wrote `std::cout` and `std::endl` repeatedly. The `std::` prefix tells the compiler that `cout` and `endl` belong to the **Standard (`std`) Namespace**. We can omit writing `std::` everywhere by declaring `using namespace std;` at the top of our file.

---

## 🔄 Comparison: With `std::` vs. Omitting `std::`

| Using Explicit `std::` | Using `using namespace std;` |
| :--- | :--- |
| `#include <iostream>`<br><br>`int main() {`<br>`    std::cout << "Hello" << std::endl;`<br>`    return 0;`<br>`}` | `#include <iostream>`<br>`using namespace std;`<br><br>`int main() {`<br>`    cout << "Hello" << endl;`<br>`    return 0;`<br>`}` |

---

## 🛠️ Visual Studio Productivity Tip (Personal Note)
* **Alt + Mouse Drag / Alt + Shift + Arrow Keys (Multi-Cursor / Column Selection):**
  * In Visual Studio, hold **`Alt`** while dragging vertically with the mouse (or **`Alt + Shift + Down/Up Arrow`**) to select multiple lines simultaneously and delete all `std::` prefixes in one action!

---

## 💻 Homework Solutions (Lesson #13)
**Task:** Remove all `std::` prefixes from the three homework programs of Lesson #12 using `using namespace std;`.

### Homework 1 (Updated)
```cpp
#include <iostream>
using namespace std;

int main() {
    cout << "*******************************\n";
    cout << "Name: Mohamed El-Sayed" << endl;
    cout << "Age: 18 Years" << endl;
    cout << "City: Cairo" << endl;
    cout << "Country: Egypt" << endl;
    cout << "*******************************\n";

    return 0;
}
```
---

### Homework 2 (Updated)
```cpp
#include <iostream>
using namespace std;

int main() {
    cout << "********\n";
    cout << "********\n";
    cout << "********" << endl;
    cout << "********" << endl;

    return 0;
}
```
---

### Homework 3 (Updated)
```cpp
#include <iostream>
using namespace std;

int main() {
    cout << "I Love Programming!\n\n";
    cout << "I promise to be the best developer ever!\n\n";
    cout << "I know it will take some time to practice, but I will achieve my goal.";
    cout << endl << endl;
    cout << "Best Regards," << endl;
    cout << "Mohamed El-Sayed";

    return 0;
}
```