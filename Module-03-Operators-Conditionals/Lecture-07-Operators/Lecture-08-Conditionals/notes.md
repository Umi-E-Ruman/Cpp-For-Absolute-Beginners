# Lecture 8: Conditional Statements — Complete Guide

## 🎯 What You'll Learn
- The `if` statement
- The `if-else` statement
- The `else-if` ladder
- Nested `if`
- The `switch` statement
- Ternary Operator

---

## 🔀 1. The `if` Statement
Executes a block of code only if a condition is true.

    if (age >= 18) {
        cout << "You can vote.";
    }

---

## ⚖️ 2. The `if-else` Statement
Executes one block if true, another block if false.

    if (marks >= 40) {
        cout << "Pass";
    } else {
        cout << "Fail";
    }

---

## 🪜 3. The `else-if` Ladder
Used when you have multiple conditions to check.

    if (marks >= 90) {
        cout << "A Grade";
    } else if (marks >= 80) {
        cout << "B Grade";
    } else {
        cout << "C Grade";
    }

---

## 🎭 4. Nested `if`
An `if` statement inside another `if` statement.

---

## 🔘 5. The `switch` Statement
A cleaner alternative to long `else-if` ladders.

    switch (day) {
        case 1:
            cout << "Monday";
            break; // Very important!
        case 2:
            cout << "Tuesday";
            break;
        default:
            cout << "Other day";
    }

---

## ❓ 6. Ternary Operator
A short-hand for `if-else`. 
Syntax: `condition ? value_if_true : value_if_false`

    string result = (age >= 18) ? "Adult" : "Minor";

---

[← Back to Module 3](../README.md)
