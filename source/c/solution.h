#define SOLUTION_H
#ifdef SOLUTION_H

#include <stdlib.h>
#include <string.h>

// 🔹 Helper function to map Roman numeral characters to integer values
int symbolToInt(char symbol) {
    if      (symbol == 'I')     return 1;     // I = 1
    else if (symbol == 'V')     return 5;     // V = 5
    else if (symbol == 'X')     return 10;    // X = 10
    else if (symbol == 'L')     return 50;    // L = 50
    else if (symbol == 'C')     return 100;   // C = 100
    else if (symbol == 'D')     return 500;   // D = 500
    else if (symbol == 'M')     return 1000;  // M = 1000
    else                        return 0;     // Invalid character
}

// 🔹 Convert a Roman numeral string to its integer value
int romanToInt(char* s) {
    int convertedInt = 0;               // 💰 Store the final integer result
    int n = strlen(s);                  // 📏 Length of the Roman numeral string

    // 🧩 Allocate a stack to handle subtractive notation
    int *stack = (int*) calloc(n, sizeof(int));
    int topIndex = -1;                  // 📍 Stack top index
    int currentIndex = 0;               // 🔹 Pointer to traverse the string

    // 🚀 Traverse the Roman numeral string
    for (; currentIndex < n; ++currentIndex) {
        int currentVal = symbolToInt(s[currentIndex]);  // Convert current symbol

        // 🔹 Handle subtractive notation:
        // If top of stack is smaller than current symbol, subtract it
        if (topIndex >= 0 && stack[topIndex] < currentVal) {
            convertedInt += (currentVal - stack[topIndex]);  // IV -> 4, IX -> 9
            topIndex--;                                      // Pop the smaller value
        } else {
            // 🔹 Otherwise, push current value onto the stack
            stack[++topIndex] = currentVal;
        }
    }

    // 🔹 Add any remaining values left in the stack
    while (topIndex >= 0) {
        convertedInt += stack[topIndex];
        topIndex--;
    }

    free(stack);  // 🧹 Clean up allocated memory
    
    return convertedInt;  // ✅ Return the final integer value
}

#endif