# [🏛️ Roman Numerals → Integer](https://leetcode.com/problems/roman-to-integer/description/?envType=study-plan-v2&envId=top-interview-150)

Roman numerals use **7 symbols** to represent numbers:
| Symbol | Value        |
| ------ | ------------ |
| I      | 1️⃣          |
| V      | 5️⃣          |
| X      | 🔟           |
| L      | 5️⃣0️⃣       |
| C      | 1️⃣0️⃣0️⃣    |
| D      | 5️⃣0️⃣0️⃣    |
| M      | 1️⃣0️⃣0️⃣0️⃣ |

### ✍️ How Roman Numerals Work

Sometimes, a smaller number appears **before** a bigger one.
When that happens, you **subtract** instead of add.

There are only **6 special cases**:

- I before V or X →
    - `"IV"` = 4
    - `"IX"` = 9

- X before L or C →
    - `"XL"` = 40
    - `"XC"` = 90

- C before D or M →
    - `"CD"` = 400
    - `"CM"` = 900

### 🎯 Your Task
Given a Roman numeral string `s`, convert it into an integer.

### 🧠 Examples
- **Example 1** <br>
Input: `"III"` <br>
Output: `3`

- **Example 2** <br>
Input: `"LVIII"` <br>
Output: `58` <br>
Explanation: 50 + 5 + 3

- **Example 3** <br>
Input: `"MCMXCIV"` <br>
Output: `1994` <br>
Explanation: 1000 + 900 + 90 + 4

### 📌 Constraints
- Length of `s` is between 1 and 15
- `s` contains only: `I, V, X, L, C, D, M`
- The number will always be valid and between **1 and 3999**
---