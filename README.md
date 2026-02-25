# Roman to Integer Converter 🏛️➡️🔢 - Stack Approach

This repository contains implementations of a **Roman numeral** to integer converter in **C**, **C++**, and **Python**, demonstrating a consistent **stack-based approach** across languages. It handles **both standard and subtractive notation** (like IV = 4, IX = 9, XL = 40, CM = 900).

### Features ✨
- ✅ Supports Roman numerals: `I, V, X, L, C, D, M`
- ✅ Handles subtractive notation (smaller numeral before larger numeral)
- ✅ Converts numerals in the range **1–3999**
- ✅ Implemented in **C, C++, and Python** with clear, maintainable code
- ✅ Stack-based approach ensures accurate and efficient traversal
- 🧹 Memory cleanup handled properly in all languages

### How It Works 🧩

1. Each Roman numeral character is mapped to its integer value.
2. **A stack** is used to handle **subtractive notation**:
    - If the current numeral is **larger than the top of the stack**, subtract the top from the current numeral.
    - Otherwise, push the current numeral onto the stack.
3. After traversing the string, sum the remaining stack values to get the final integer.
4. Return the result.

### Complexity Analysis 📊
- **Time Complexity: `O(n)`**
    - Each Roman numeral character is **processed once**, and stack operations (`push`, `pop`) are **O(1)**.
    - Traversal of the input string dominates the runtime.
- **Space Complexity: `O(n)`**
    - In the worst case (all numerals in ascending order), all `n` values may be stored in the stack.
    - For typical Roman numerals, the stack is usually smaller, but `O(n)` is the safe upper bound.

### Why Stack-Based Approach? 🏗️
- Handles subtractive notation naturally without complex conditional logic.
- Works consistently across multiple languages.
- Easy to read, maintain, and adapt for other numeral systems.
---