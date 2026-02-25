# Roman to Integer Converter 🏛️➡️🔢 - Linear Approach

Ever wondered how ancient Romans would write 1994? 🤔

Now you can decode their mysterious numerals with **modern code magic!** ✨

This converts Roman numerals (like `MCMXCIV`) into integers using a s**mart, single-pass approach** — no magic wands, no heavy data structures, just pure logic. 💡

### How It Works 🔍

1. **Traverse the string left-to-right:**
    
    Each Roman numeral is read one at a time, keeping track of its value.

2. **Subtractive notation? No problem! 🏹**
    - Romans loved to be tricky: IV = 4, IX = 9, XL = 40, etc.
    - If the current numeral is smaller than the next, we subtract it from the total.
    - Otherwise, we add it normally.

3. **No extra memory needed 🧠💾**
    - Implemented without dictionaries, maps, or stacks — just simple if-else logic.
    - Efficient, clean, and elegant — like a Roman aqueduct. 🏛️

### Complexity Analysis 📊
| **Version**                      | **Time Complexity** | **Space Complexity** | **Notes**                                                                 |
| ---------------------------- | --------------- | ---------------- | --------------------------------------------------------------------- |
| C (if-else)                  | O(n) ✅          | O(1) 🔹          | Each character value is determined by simple if-else, no extra memory |
| Python / C++ (with dict/map) | O(n) ✅          | O(n) 🔹          | Dictionary lookup is O(1) on average, linear over n characters        |

### Why This Approach Rocks 🤘
- ✅ **Linear pass through the string**
- ✅ Handles **additive AND subtractive rules**
- ✅ **Map-free C implementation** → extremely fast, minimal memory
- ✅ Recursive and stack versions possible, but not needed — simplicity rules

### Fun Roman Trivia 🏺
- Roman numerals were used in Europe until the late Middle Ages.
- `MCMXCIV` = 1994, but back then, writing it with stones or scrolls took forever.
- Today? One simple function, one millisecond, and you’re done. ⚡
---