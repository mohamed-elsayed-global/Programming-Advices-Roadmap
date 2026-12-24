# 💻 03 - Introduction to Programming with C++ - Level 1

This directory contains my problem solutions and reflections for **03 - Introduction to Programming with C++ - Level 1** by **Dr. Mohammed Abu-Hadhoud** (*[Programming Advices](https://programmingadvices.com/)*).

It is the third step of one path: **[Course 01](../01%20-%20Programming%20Foundations%20-%20Level%201/)** explained how the computer works, **[Course 02](../02%20-%20Algorithms%20%26%20Problem-Solving%20Level%201/)** trained me to solve problems before writing code, and this course turns that thinking into real C++.

---

## 📌 Daily Practice Declaration

> **Dedicated Execution Statement:**  
> I commit to learning this course by doing. I write code while watching, practice it myself even when I already understand it, and treat every homework as part of the lesson. I do not rush, skip lessons or underestimate any exercise, and when I get stuck I do not give up. **Continuity is the key.**

### 🧠 The Mindset I Follow
1. **Attend every lesson**, even with background knowledge. It fills gaps and teaches experience, ways of thinking, tools, programming concepts, techniques and advice.
2. **No source code handouts.** All code is typed and built personally.
3. **Never ignore or underestimate any practice.**
4. **Solve every homework.**
5. **Never get bored and stop practicing.**
6. **Never rush or jump around.** Every lesson gets its time, without scattering across other sources.

---

## 📂 Subfolder Structure

* `README.md` – Course analysis, progression, links to Courses 01 and 02, and reflections.
* `Certificate Of Completion.pdf` – Official verified certificate of completion for this course.
* `Solutions/` – One C++ file per problem (`Problem #01.cpp` to `Problem #50.cpp`).

> Each `.cpp` file has its own `main()`. In Visual Studio, keep one of them in the project at a time.

> **Note:** This repository holds my own reflections and solutions only. Course videos, slides and lesson material are not shared; they belong to [Programming Advices](https://programmingadvices.com/).

---

## 📜 Course Summary & Personal Competencies

> **Course Completion Statement:**  
> Upon completing the **Introduction to Programming with C++ - Level 1** course administered by **Dr. Mohammed Abu-Hadhoud** (*Programming Advices*), I am able to:
>
> * **Write Structured C++ Programs:** Use program structure, input, output, comments and escape sequences correctly.
> * **Choose Suitable Data Types:** Match type, sign and size to the value, and watch for overflow and truncation.
> * **Apply Operators:** Use arithmetic, assignment, increment, relational and logical operators, with their precedence.
> * **Model Data:** Group related values with `struct`, name fixed choices with `enum`, and work with arrays and strings.
> * **Build Reusable Logic:** Split a program into procedures and functions, passing parameters by value or by reference.
> * **Control Execution:** Use `if`, `switch`, `for`, `while`, `do ... while`, `break` and `continue`, each where it fits.
> * **Work in Visual Studio:** Use IntelliSense, rename refactoring and column selection.
> * **Think in Methods, Not Only Syntax:** Apply the methods and ways of thinking of programming in practice.

---

## 🏋️ Scale of Practice

* **232+ questions and problems** were solved in this course alone, often revisiting the same problem in different ways: general code, procedures and functions, and alternative solutions. This volume of practice gives me the confidence to continue the journey.
* **All 50 problems of Course 02 now have C++ solutions:** 42 during the course and 8 added afterwards with AI assistance.

---

## 🎯 Course Objectives & Conceptual Architecture

**C++ is a tool for expressing correct thinking, not the definition of programming.**

### Core Concepts Presented
1. **Variables as memory:** Every variable has a name, a value and an address.
2. **Input ==>> Process ==>> Output:** The model from Course 02, now written with `cin`, operators and `cout`.
3. **Data modeling:** `struct`, `enum` and arrays describe real things.
4. **Divide and reuse:** Each procedure or function does one job.
5. **Decisions and repetition:** Conditions and loops carry the flowcharts into code.

---

## 📈 Gradation of the Course (54 Lessons)

| Tier | Lessons | Cognitive Focus | What It Adds |
| :--- | :--- | :--- | :--- |
| **Level 1: Orientation** | `00` – `09` | **Mindset** | Why C++ and where it is used. |
| **Level 2: First Programs** | `10` – `16` | **Syntax & Output** | Visual Studio, `cout`, `\n` vs `endl`, comments, escapes. |
| **Level 3: Data** | `17` – `19` | **Memory** | Variables, `cin`, type sizes and ranges. |
| **Level 4: Operations** | `20` – `26` | **Expressions** | Operators and `<cmath>`. |
| **Level 5: Data Modeling** | `27` – `31` | **Organization** | `struct`, `enum`, casting, strings. |
| **Level 6: Modularity** | `32` – `38` | **Reuse** | Procedures, functions, parameters, scope. |
| **Level 7: Collections** | `39` – `41` | **Many Values** | Arrays with functions and structures. |
| **Level 8: Decisions** | `42` – `46` | **Branching** | `if`, `else if`, `switch`, enums. |
| **Level 9: Repetition** | `47` – `53` | **Loops** | `for`, `while`, `do ... while`, `break`, `continue`. |

---

## 🔥 Deep-Dive: Challenging Problems & Reflections

### ⭐ Favorite: Problem `#35` Piggy Bank Calculator
Translating everyday coins into one clean expression felt practical and rewarding. It also showed me that dividing by a decimal value keeps the cents.

### 🧗 Biggest Challenge: Problem `#43` Seconds to Days, Hours, Minutes, Seconds
This is where I first got stuck. The flowchart used `Floor()`; in C++, integer division already drops the fraction, and the remainder can be carried to the next unit.

### From Course 02 Flowcharts to Course 03 Code

The problems I marked as hardest in Course 02, and what each becomes in C++:

| Problem | Idea in Course 02 | Key point in C++ |
| :--- | :--- | :--- |
| `#27` N to 1 | Downward counter | Start and stop conditions must match. |
| `#28` / `#29` Odd and even sums | Loop, filter, accumulator | Set the sum to `0` before the loop. |
| `#30` Factorial | Multiplicative accumulator | Start at `1`, validate negatives, watch overflow. |
| `#32` Power of M | Repeated multiplication | Starting at `1` also covers `M = 0`. |
| `#38` Prime number | Divisor search | Loop to half and `return` at the first divisor. |
| `#46` A to Z | Characters are numbers | `char(i)` turns ASCII `65` to `90` into letters. |

### Lessons That Changed How I Write Code
* **Lego blocks:** Combining `struct` and functions turns repeated code into pieces I can reuse.
* **Manual first:** Writing the personal card by hand, then rebuilding it with functions, showed me the value of reuse.
* **One boundary, new pattern:** Starting an inner loop at `j = i` instead of `1` reshapes the output.
* **`continue` as an exception:** Skip an unwanted value without stopping the loop.

---

## 🧱 Key Pillars Built

* **Modular Thinking & Nesting:** Breaking complex code into reusable functions and procedures: separating `cin` / `cout` from calculations, passing arguments by value or by reference (`&`), nesting functions with `enum`s (Lesson #46), and calling one procedure or function from another.
* **Data & Control Flow Integration:** Combining arrays, enums, structures, arrays of structures, conditions and loops (including nested loops, `break` and `continue`) to manage records of `N` persons, print ASCII patterns, validate input, limit ATM PIN attempts, exit loops early and skip unwanted values.
* **Scope, Bug Spotting & Naming:** Understanding local and global scope and the scope resolution operator (`::`), catching subtle bugs early (`=` vs. `==`, leftovers in the `getline()` input buffer, integer division, off-by-one bounds), and naming variables and functions carefully so code stays readable as projects grow.

---

## 🔍 When to Use What

| Syntax | Use it when | Watch out for |
| :--- | :--- | :--- |
| `getline` | Reading a whole line | After `cin >>`, call `cin.ignore(1, '\n')` |
| `\n` / `endl` | New line / new line and immediate flush | Frequent flushing is slower |
| `const` | A value must not change | |
| `++A` / `A++` | You need the new / old value | Alone on a line, same result |
| `==` | Comparing | `=` assigns |
| `struct` | Related data of different types | |
| `enum` | A fixed set of named choices | |
| Procedure / function | Doing an action / returning a value | Nothing runs after `return` |
| By value / by reference | Keeping / changing the original | Array changes affect the original |
| `if` / `switch` | Ranges / fixed single values | `break` in each case |
| `for` | Known number of repetitions | |
| `while` | Unknown number, check first | |
| `do ... while` | Run at least once | |
| `break` / `continue` | Stop the loop / skip one item | |

---

## 🔗 Complete Mapping: Course 03 Solutions ↔ Course 02 Algorithms ↔ Course 01 Foundations

➕ = solved after the lessons to complete the 50, with AI assistance.

| # | Problem Title | C++ Tools | Course 01 Foundation Relevance | Course 02 | Course 03 |
| :-: | :--- | :--- | :--- | :-: | :-: |
| **01** | Print Your Name | Procedure, `string` parameter | **DIKW Hierarchy:** Delivering processed *Information* to the output stream. | [Algorithm](../02%20-%20Algorithms%20%26%20Problem-Solving%20Level%201/Solutions/Problem%20%231.md) | [C++](./Solutions/Problem%20%2301.cpp) |
| **02** | Read Name & Print It | `getline`, parameter | **Memory & I/O:** Allocating RAM space to store string input and retrieving it. | [Algorithm](../02%20-%20Algorithms%20%26%20Problem-Solving%20Level%201/Solutions/Problem%20%232.md) | [C++](./Solutions/Problem%20%2302.cpp) |
| **03** | Check Odd or Even ➕ | `%`, `enum`, functions | **Binary Parity:** Least Significant Bit (`2^0`) determines even (`0`) vs. odd (`1`). | [Algorithm](../02%20-%20Algorithms%20%26%20Problem-Solving%20Level%201/Solutions/Problem%20%233.md) | [C++](./Solutions/Problem%20%2303.cpp) |
| **04** | Hire a Driver (Case 1) | `&&`, `if / else` | **Boolean Logic:** Both `Age > 21` AND `HasDriverLicense` are necessary; neither alone is sufficient. | [Algorithm](../02%20-%20Algorithms%20%26%20Problem-Solving%20Level%201/Solutions/Problem%20%234.md) | [C++](./Solutions/Problem%20%2304.cpp) |
| **05** | Hire a Driver (Case 2) ➕ | `struct`, `\|\|`, `&&` | **Boolean Logic & Truth Tables:** `OR` makes `HasRecommendation` sufficient on its own to bypass other rules. | [Algorithm](../02%20-%20Algorithms%20%26%20Problem-Solving%20Level%201/Solutions/Problem%20%235.md) | [C++](./Solutions/Problem%20%2305.cpp) |
| **06** | Full Name ➕ | `struct`, `getline`, string `+` | **Text Encoding (ASCII/UTF-8):** Combining character arrays in memory with a delimiter (`" "`). | [Algorithm](../02%20-%20Algorithms%20%26%20Problem-Solving%20Level%201/Solutions/Problem%20%236.md) | [C++](./Solutions/Problem%20%2306.cpp) |
| **07** | Half Number | `cin`, `/` | **CPU ALU Operations:** Performing floating-point/integer division inside the Arithmetic Logic Unit. | [Algorithm](../02%20-%20Algorithms%20%26%20Problem-Solving%20Level%201/Solutions/Problem%20%237.md) | [C++](./Solutions/Problem%20%2307.cpp) |
| **08** | Pass / Fail | `if / else`, procedure | **Boolean Evaluation:** Reducing a numeric score into a 1-bit `True`/`False` state. | [Algorithm](../02%20-%20Algorithms%20%26%20Problem-Solving%20Level%201/Solutions/Problem%20%238.md) | [C++](./Solutions/Problem%20%2308.cpp) |
| **09** | Sum of 3 Numbers | `+`, `cin` | **Memory & Registers:** Holding 3 distinct variables in RAM and summing them sequentially. | [Algorithm](../02%20-%20Algorithms%20%26%20Problem-Solving%20Level%201/Solutions/Problem%20%239.md) | [C++](./Solutions/Problem%20%2309.cpp) |
| **10** | Average of 3 Marks | `/ 3.0` | **Operator Precedence & Data Types:** Avoiding integer truncation during division. | [Algorithm](../02%20-%20Algorithms%20%26%20Problem-Solving%20Level%201/Solutions/Problem%20%2310.md) | [C++](./Solutions/Problem%20%2310.cpp) |
| **11** | Average Pass / Fail | Function + procedure | **Data Pipeline:** Transforming raw data (marks) ==>> information (average) ==>> decision (pass/fail). | [Algorithm](../02%20-%20Algorithms%20%26%20Problem-Solving%20Level%201/Solutions/Problem%20%2311.md) | [C++](./Solutions/Problem%20%2311.cpp) |
| **12** | Max of 2 Numbers ➕ | By reference, `if` | **CPU Comparator Circuits:** Evaluating magnitude between two memory addresses. | [Algorithm](../02%20-%20Algorithms%20%26%20Problem-Solving%20Level%201/Solutions/Problem%20%2312.md) | [C++](./Solutions/Problem%20%2312.cpp) |
| **13** | Max of 3 Numbers ➕ | By reference, `if` | **Control Flow Branching:** Isolating the maximum value through hierarchical comparisons. | [Algorithm](../02%20-%20Algorithms%20%26%20Problem-Solving%20Level%201/Solutions/Problem%20%2313.md) | [C++](./Solutions/Problem%20%2313.cpp) |
| **14** | Swap Numbers | Temporary variable, procedure | **RAM Overwrite Mechanics:** Understanding that assigning `A = B` destroys `A`'s previous value unless backed up in `Temp`. | [Algorithm](../02%20-%20Algorithms%20%26%20Problem-Solving%20Level%201/Solutions/Problem%20%2314.md) | [C++](./Solutions/Problem%20%2314.cpp) |
| **15** | Rectangle Area | Function, `*` | **Data Sizing & Overflow Awareness:** Ensuring variable types (`DWORD`/`QWORD`) can hold product magnitudes. | [Algorithm](../02%20-%20Algorithms%20%26%20Problem-Solving%20Level%201/Solutions/Problem%20%2315.md) | [C++](./Solutions/Problem%20%2315.cpp) |
| **16** | Rectangle Area (Diagonal & Side) | `<cmath>`: `sqrt`, `pow` | **Algorithmic Decomposition:** Breaking complex mathematical expressions into deterministic steps. | [Algorithm](../02%20-%20Algorithms%20%26%20Problem-Solving%20Level%201/Solutions/Problem%20%2316.md) | [C++](./Solutions/Problem%20%2316.cpp) |
| **17** | Triangle Area | Floating-point arithmetic | **Numeric Representation:** Handling fractional constants (`0.5`) alongside integer inputs. | [Algorithm](../02%20-%20Algorithms%20%26%20Problem-Solving%20Level%201/Solutions/Problem%20%2317.md) | [C++](./Solutions/Problem%20%2317.cpp) |
| **18** | Circle Area | `const`, `pow` | **Constants vs. Variables:** Storing immutable values (pi) vs. dynamic user inputs (R). | [Algorithm](../02%20-%20Algorithms%20%26%20Problem-Solving%20Level%201/Solutions/Problem%20%2318.md) | [C++](./Solutions/Problem%20%2318.cpp) |
| **19** | Circle Area Through Diameter | `const`, `pow` | **Logical vs. Syntax Errors:** Preventing operator precedence bugs (`D^2 / 4` vs. `(D/2)^2`). | [Algorithm](../02%20-%20Algorithms%20%26%20Problem-Solving%20Level%201/Solutions/Problem%20%2319.md) | [C++](./Solutions/Problem%20%2319.cpp) |
| **20** | Circle Area Inscribed in Square | `const`, `pow` | **Problem Analysis:** Translating geometric constraints into algebraic expressions before execution. | [Algorithm](../02%20-%20Algorithms%20%26%20Problem-Solving%20Level%201/Solutions/Problem%20%2320.md) | [C++](./Solutions/Problem%20%2320.cpp) |
| **21** | Circle Area Along Circumference | `const`, `pow` | **Execution Order:** Grouping denominator `(4 * PI)` so the CPU doesn't divide by `4` and multiply by `PI`. | [Algorithm](../02%20-%20Algorithms%20%26%20Problem-Solving%20Level%201/Solutions/Problem%20%2321.md) | [C++](./Solutions/Problem%20%2321.cpp) |
| **22** | Circle Area Inscribed in Isosceles Triangle | `const`, `pow` | **Complex Expression Evaluation:** Managing multiple arithmetic operators cleanly to prevent logical errors. | [Algorithm](../02%20-%20Algorithms%20%26%20Problem-Solving%20Level%201/Solutions/Problem%20%2322.md) | [C++](./Solutions/Problem%20%2322.cpp) |
| **23** | Circle Described Around Arbitrary Triangle | `const`, `pow` | **Intermediate State Storage:** Caching intermediate results (`P`) in memory rather than recomputing them. | [Algorithm](../02%20-%20Algorithms%20%26%20Problem-Solving%20Level%201/Solutions/Problem%20%2323.md) | [C++](./Solutions/Problem%20%2323.cpp) |
| **24** | Validate Age Between 18 and 45 | `&&` range check | **Boolean Range Logic:** Combining lower and upper boundary checks with `AND`. | [Algorithm](../02%20-%20Algorithms%20%26%20Problem-Solving%20Level%201/Solutions/Problem%20%2324.md) | [C++](./Solutions/Problem%20%2324.cpp) |
| **25** | Read Until Age Between 18 and 45 ➕ | `do ... while`, validation function | **Defensive Execution:** Preventing invalid data from corrupting downstream processing. | [Algorithm](../02%20-%20Algorithms%20%26%20Problem-Solving%20Level%201/Solutions/Problem%20%2325.md) | [C++](./Solutions/Problem%20%2325.cpp) |
| **26** | Print Numbers from 1 to N | `while` | **Instruction Pointer & Loops:** Repeating a block of CPU instructions until a counter threshold is reached. | [Algorithm](../02%20-%20Algorithms%20%26%20Problem-Solving%20Level%201/Solutions/Problem%20%2326.md) | [C++](./Solutions/Problem%20%2326.cpp) |
| **27** | Print Numbers from N to 1 | `while` | **Memory State Mutation:** Decrementing a register/variable (`N - 1`) down to a lower bound. | [Algorithm](../02%20-%20Algorithms%20%26%20Problem-Solving%20Level%201/Solutions/Problem%20%2327.md) | [C++](./Solutions/Problem%20%2327.cpp) |
| **28** | Sum Odd Numbers from 1 to N | `while`, `if`, accumulator | **Binary Parity + Accumulation:** Filtering odd numbers (LSB = `1`) into a running memory total. | [Algorithm](../02%20-%20Algorithms%20%26%20Problem-Solving%20Level%201/Solutions/Problem%20%2328.md) | [C++](./Solutions/Problem%20%2328.cpp) |
| **29** | Sum Even Numbers from 1 to N | `while`, `if`, accumulator | **Binary Parity + Accumulation:** Filtering even numbers (LSB = `0`) into a running memory total. | [Algorithm](../02%20-%20Algorithms%20%26%20Problem-Solving%20Level%201/Solutions/Problem%20%2329.md) | [C++](./Solutions/Problem%20%2329.cpp) |
| **30** | Factorial of N! | `while`, validation | **Integer Overflow & Sizing:** Factorials grow rapidly, highlighting `BYTE`/`WORD`/`DWORD`/`QWORD` memory limits. | [Algorithm](../02%20-%20Algorithms%20%26%20Problem-Solving%20Level%201/Solutions/Problem%20%2330.md) | [C++](./Solutions/Problem%20%2330.cpp) |
| **31** | Power of 2, 3, 4 | Functions | **Powers of 2 & CPU Efficiency:** Understanding how powers are computed via repeated multiplication. | [Algorithm](../02%20-%20Algorithms%20%26%20Problem-Solving%20Level%201/Solutions/Problem%20%2331.md) | [C++](./Solutions/Problem%20%2331.cpp) |
| **32** | Power of M (N^M) | `while`, accumulator | **Edge-Case Determinism:** Handling mathematical identities (N^0 = 1) to prevent logical errors. | [Algorithm](../02%20-%20Algorithms%20%26%20Problem-Solving%20Level%201/Solutions/Problem%20%2332.md) | [C++](./Solutions/Problem%20%2332.cpp) |
| **33** | Grade (`A, B, C, D, E, F`) | `else if` ranges | **Mutually Exclusive Branching:** Ordering conditions from highest to lowest so only one branch executes. | [Algorithm](../02%20-%20Algorithms%20%26%20Problem-Solving%20Level%201/Solutions/Problem%20%2333.md) | [C++](./Solutions/Problem%20%2333.cpp) |
| **34** | Commission Percentage | `else if` ranges | **Business Logic Modeling:** Mapping continuous numeric ranges into discrete percentage multipliers. | [Algorithm](../02%20-%20Algorithms%20%26%20Problem-Solving%20Level%201/Solutions/Problem%20%2334.md) | [C++](./Solutions/Problem%20%2334.cpp) |
| **35** | Piggy Bank Calculator | Arithmetic, `unsigned int` | **Unit Normalization:** Converting multi-unit inputs into a single base unit (total pennies) before scaling to dollars. | [Algorithm](../02%20-%20Algorithms%20%26%20Problem-Solving%20Level%201/Solutions/Problem%20%2335.md) | [C++](./Solutions/Problem%20%2335.cpp) |
| **36** | Simple Calculator | `switch` | **ALU Instruction Decoding:** Mimicking how a CPU decodes an opcode (`+`, `-`, `*`, `/`) to select an operation. | [Algorithm](../02%20-%20Algorithms%20%26%20Problem-Solving%20Level%201/Solutions/Problem%20%2336.md) | [C++](./Solutions/Problem%20%2336.cpp) |
| **37** | Sum Until `-99` | Sentinel `while` loop | **Sentinel Values & Control Flow:** Using a special out-of-band value (`-99`) to terminate input reading before adding. | [Algorithm](../02%20-%20Algorithms%20%26%20Problem-Solving%20Level%201/Solutions/Problem%20%2337.md) | [C++](./Solutions/Problem%20%2337.cpp) |
| **38** | Is Prime Number? ➕ | `for`, `enum`, early `return` | **Number Theory (Course 01):** Applying prime vs. composite number properties (e.g., `2` is the only even prime). | [Algorithm](../02%20-%20Algorithms%20%26%20Problem-Solving%20Level%201/Solutions/Problem%20%2338.md) | [C++](./Solutions/Problem%20%2338.cpp) |
| **39** | Pay Remainder | `-` | **Signed Arithmetic:** Handling positive change vs. negative balance owed. | [Algorithm](../02%20-%20Algorithms%20%26%20Problem-Solving%20Level%201/Solutions/Problem%20%2339.md) | [C++](./Solutions/Problem%20%2339.cpp) |
| **40** | Service Fee & Sales Tax | `*`, `float` | **Sequential State Transformation:** Applying cascading multipliers in strict order. | [Algorithm](../02%20-%20Algorithms%20%26%20Problem-Solving%20Level%201/Solutions/Problem%20%2340.md) | [C++](./Solutions/Problem%20%2340.cpp) |
| **41** | Weeks and Days ➕ | `float` functions | **Unit Conversion:** Scaling base time units upward using exact divisors. | [Algorithm](../02%20-%20Algorithms%20%26%20Problem-Solving%20Level%201/Solutions/Problem%20%2341.md) | [C++](./Solutions/Problem%20%2341.cpp) |
| **42** | Task Duration in Seconds | Functions, `*`, `+` | **Base Conversion Mechanics:** Similar to positional number systems, multiplying each tier by its base weight (`60`, `3600`, `86400`). | [Algorithm](../02%20-%20Algorithms%20%26%20Problem-Solving%20Level%201/Solutions/Problem%20%2342.md) | [C++](./Solutions/Problem%20%2342.cpp) |
| **43** | Seconds to Days, Hours, Minutes, Seconds | `/`, `floor`, functions | **Positional Decomposition:** Extracting quotients and remainders step-by-step, mirroring Decimal-to-Base-N conversion. | [Algorithm](../02%20-%20Algorithms%20%26%20Problem-Solving%20Level%201/Solutions/Problem%20%2343.md) | [C++](./Solutions/Problem%20%2343.cpp) |
| **44** | Day of Week | `switch` | **Lookup Tables & Validation:** Ensuring index bounds (`1..7`) before mapping integers to text labels. | [Algorithm](../02%20-%20Algorithms%20%26%20Problem-Solving%20Level%201/Solutions/Problem%20%2344.md) | [C++](./Solutions/Problem%20%2344.cpp) |
| **45** | Month of Year | `switch` | **Deterministic Mapping:** Transforming numeric codes into human-readable strings without ambiguity. | [Algorithm](../02%20-%20Algorithms%20%26%20Problem-Solving%20Level%201/Solutions/Problem%20%2345.md) | [C++](./Solutions/Problem%20%2345.cpp) |
| **46** | Print Letters from `A` to `Z` | `while`, `char()` | **ASCII Encoding Standard:** Leveraging the fact that `'A'`–`'Z'` are stored sequentially as `65`–`90` (1 Byte each). | [Algorithm](../02%20-%20Algorithms%20%26%20Problem-Solving%20Level%201/Solutions/Problem%20%2346.md) | [C++](./Solutions/Problem%20%2346.cpp) |
| **47** | Loan Installment Months | `/`, `float` | **Financial Modeling:** Computing duration required to deplete a balance to zero. | [Algorithm](../02%20-%20Algorithms%20%26%20Problem-Solving%20Level%201/Solutions/Problem%20%2347.md) | [C++](./Solutions/Problem%20%2347.cpp) |
| **48** | Monthly Loan Installment | `/`, `float` | **Inverse Modeling:** Solving for rate/installment given total principal and time. | [Algorithm](../02%20-%20Algorithms%20%26%20Problem-Solving%20Level%201/Solutions/Problem%20%2348.md) | [C++](./Solutions/Problem%20%2348.cpp) |
| **49** | ATM PIN | `if`, `bool` function | **Security & Comparison:** Matching stored credential state against user input. | [Algorithm](../02%20-%20Algorithms%20%26%20Problem-Solving%20Level%201/Solutions/Problem%20%2349.md) | [C++](./Solutions/Problem%20%2349.cpp) |
| **50** | ATM PIN (3 Tries) | `while`, attempt counter | **Compound Loop Termination:** Exiting when *either* `PIN == Valid` (Success) *or* `Counter == 3` (Card Locked). | [Algorithm](../02%20-%20Algorithms%20%26%20Problem-Solving%20Level%201/Solutions/Problem%20%2350.md) | [C++](./Solutions/Problem%20%2350.cpp) |

---

## 💡 Key Takeaways & Philosophical Insights

### 1. Think First, Then Code
The algorithm from Course 02 is the plan. C++ is how the plan is expressed.

### 2. Data Types Are Design Decisions
`19 / 2` and `19 / 2.0` give different answers. Range, sign and decimals must be decided before writing the formula.

### 3. Small Functions, Clear Programs
Read, calculate and print are separate jobs. Separating them makes code easier to test and change.

### 4. Practice Builds Understanding
Small experiments, such as `A++` against `++A`, teach more than reading about them.

### 5. Syntax Is Not Enough
Learning the syntax of a language alone does not go far, even when most of it can be picked up quickly. It takes commitment to a language such as C++ and active training in problem solving and logical thinking.

### 6. Gradual Progression
This course focused on the fundamentals and left the remaining topics for later stages. Introducing each concept at its proper time, without overlapping topics, makes progress much clearer. Growth comes from sustained practice: it is fine to take a break when overwhelmed, and fine to spend a long time on one problem, because that effort strengthens thinking.

---

## 🧭 Course Conclusion: Beyond Syntax

This course taught more than the syntax of C++: it taught **methods and ways of thinking in programming**. Practiced with consistent homework, these methods and tools make a developer faster, more structured and more intentional.

### Looking Ahead to Course 04
* **Building on the 50 problems:** What matters is not the particular solution style but developing logic, problem-solving habits and the ability to connect concepts.
* **A deep synthesis review:** Course 04, dedicated to problem solving, ties together everything learned so far at a more advanced level, which makes attending it essential.
* **The golden rule:** No rushing, no distractions, and patience.

---

## 📌 Core Quote

> *"Don't give up. Continuity is the key."*
