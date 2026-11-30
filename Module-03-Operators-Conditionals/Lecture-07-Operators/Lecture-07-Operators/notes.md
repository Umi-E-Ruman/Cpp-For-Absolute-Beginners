# Lecture 7: Operators — Complete Guide

## 🎯 What You'll Learn
- Arithmetic, Relational, Logical, Unary, and Assignment Operators
- Pre-increment vs Post-increment
- Operator Precedence & Associativity

---

## ➕ 1. Arithmetic Operators
Used for mathematical calculations.
- `+` (Addition)
- `-` (Subtraction)
- `*` (Multiplication)
- `/` (Division)
- `%` (Modulus / Remainder)

---

## ⚖️ 2. Relational Operators
Used to compare two values. Returns `true` (1) or `false` (0).
- `==` (Equal to)
- `!=` (Not equal to)
- `>` (Greater than), `<` (Less than)
- `>=` (Greater than or equal to), `<=` (Less than or equal to)

---

## 🧠 3. Logical Operators
Used to combine multiple conditions.
- `&&` (AND) → True if **both** are true
- `||` (OR) → True if **at least one** is true
- `!` (NOT) → Reverses the result

---

## 🔄 4. Unary Operators
Operate on a single operand.
- `++` (Increment): Increases value by 1
- `--` (Decrement): Decreases value by 1

**Pre vs Post:**
- `++a` (Pre-increment): Increments first, then uses the value.
- `a++` (Post-increment): Uses the value first, then increments.

---

## 📝 5. Assignment Operators
Used to assign values to variables.
- `=` (Assign)
- `+=` (Add and assign)
- `-=` (Subtract and assign)
- `*=` (Multiply and assign)
- `/=` (Divide and assign)

---

## 🏆 6. Operator Precedence & Associativity

**Precedence** means which operator is evaluated first when multiple operators are used in a single expression.
**Associativity** means the direction (Left-to-Right or Right-to-Left) in which operators of the same precedence are evaluated.

### Common Precedence Order (High to Low):
1. `()` — Parentheses (Highest)
2. `++`, `--`, `!` — Unary operators
3. `*`, `/`, `%` — Multiplication, Division, Modulus
4. `+`, `-` — Addition, Subtraction
5. `<`, `<=`, `>`, `>=` — Relational
6. `==`, `!=` — Equality
7. `&&` — Logical AND
8. `||` — Logical OR
9. `=`, `+=`, `-=` — Assignment (Lowest)

### Associativity:
- Most operators (like `+`, `-`, `*`, `/`) are **Left-to-Right**.
- Assignment operators (`=`, `+=`) are **Right-to-Left**.
- Unary operators (`++`, `--`) are **Right-to-Left**.

**Example:**
`int result = 10 + 5 * 2;` 
*(Multiplication `*` has higher precedence than `+`, so `5 * 2` is evaluated first. Result = 20).*

---

[← Back to Module 3](../README.md)
