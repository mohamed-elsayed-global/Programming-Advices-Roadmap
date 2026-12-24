# 📚 Lesson #51: `do ... while` Loop

## 📌 Overview
This lesson explains the difference between the **`while`** loop and the **`do ... while`** loop in **C++**. The key distinction is **when the condition is checked**: `while` checks **before** executing the loop body, whereas `do ... while` executes the body **at least once first** and checks the condition **afterward**.

> **💡 When to Use Which Loop (Quick Rule of Thumb):**
> * **`for` Loop:** Best for a **known / specific** period or number of iterations (e.g., `1` to `10`).
> * **`while` Loop:** Best for an **unknown / non-specific** number of iterations where the condition is checked **first**.
> * **`do ... while` Loop:** Best when the code should to **run at least once first**, then check the condition to decide whether to repeat.

---

## 🔹 1. Syntax Comparison

| `while` Loop | `do ... while` Loop |
| :--- | :--- |
| ```while (condition)``` | ```do{ // body of - do while loop}``` |
| ```{ // body of- while loop}``` | ```while (condition);``` |

### How They Work (Flowchart Steps)
* **`while` Loop:**
  1. **Test Condition** first.
  2. If **`True`** → Execute **While Loop Body**, then repeat Step 1.
  3. If **`False`** → **Exit Loop** (body may run `0` times).
* **`do ... while` Loop:**
  1. Execute **do ... while Loop Body** first (guaranteed to run **at least 1 time**).
  2. **Test Condition**.
  3. If **`True`** → Jump back to Step 1.
  4. If **`False`** → **Exit Loop**.

---

## 💻 2. Example 1: Output Difference (`i = 6` when condition is `i <= 5`)

| `while` Loop | `do ... while` Loop |
| :--- | :--- |
| ```int i = 6; while (i <= 5)``` | ```int i = 6; do{cout << "Mohammed" << endl; i++;}``` |
| ```{ cout << "Mohammed" << endl;   i++; }``` | ```while (i <= 5);``` |
| **Output:** *(prints nothing — empty screen)* | **Output:**<br>`Mohammed` |

Because `i = 6` is already greater than `5`:
* `while` checks `6 <= 5` (`false`) and **never enters** the loop.
* `do ... while` runs the body **once**, prints `"Mohammed"`, increments `i` to `7`, and *then* checks `7 <= 5` (`false`) and exits.

---

## 💻 3. Example 2: Read Number in Range (`while` vs. `do ... while`)

### Using `while`
```cpp
int ReadIntNumberInRangeUsingWhile(int From, int To)
{
    int Number;
    cout << "Please enter a number between " << From << " and " << To << endl;
    cin >> Number;

    while (Number < From || Number > To)
    {
        cout << "Wrong Number,";
        cout << "Please enter a number between " << From << " and " << To << endl;
        cin >> Number;
    }

    return Number;
}
```

### Using `do ... while`
```cpp
int ReadIntNumberInRangeUsingDoWhile(int From, int To)
{
    int Number;

    do
    {
        cout << "Please enter a number between " << From << " and " << To << endl;
        cin >> Number;

    } while (Number < From || Number > To);

    return Number;
}
```

### Calling Both in `main()`
```cpp
int main()
{
    cout << "\n The number you entered is " << ReadIntNumberInRangeUsingWhile(1, 10);
    cout << "\n The number you entered is " << ReadIntNumberInRangeUsingDoWhile(1, 10);

    return 0;
}
```

---

## 📝 4. Homework Note
* There is **no mandatory homework** assigned for this lesson, though practicing converting previous `while` loop exercises (like input validation and menu prompts) to `do ... while` is strongly recommended.