# 📚 Lesson #15: Comments in C++

## 📌 Overview
**Comments** are human-readable notes written inside source code to explain logic, document intent, or temporarily disable code during testing. The **compiler completely ignores comments**, so they have zero impact on the compiled executable.

---

## ✍️ Types of Comments in C++

### 1. Single-Line Comments (`//`)
* Everything from `//` to the end of that line is ignored by the compiler.
```cpp
// This prints the user's welcome message
cout << "Welcome to C++!\n"; // Inline comment
```

### 2. Multi-Line Comments (`/* ... */`)
* Everything between `/*` and `*/` is ignored, even across multiple lines.
```cpp
/*
   Program: Personal Info Card
   Author: Mohamed El-Sayed
   Purpose: Practice console output
*/
```

---

## 💡 Clean Code & Practical Tips (Instructor & Personal Notes)
1. **No Syntax Errors in Comments:** Because the compiler skips comments entirely, text inside them never triggers syntax errors.
2. **Debugging & Testing Trick:** Use `//` (or Visual Studio's **Comment Selection** toolbar button / `Ctrl + K, Ctrl + C`) to temporarily disable lines of code while testing without deleting them.
3. **Less is More (Self-Documenting Code):**
   * Good code needs **minimal comments**.
   * Instead of writing comments to explain confusing variable names, **choose clear, descriptive variable names** (`MonthlySalary` instead of `ms // monthly salary`).