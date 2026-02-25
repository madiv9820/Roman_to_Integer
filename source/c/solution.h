#define SOLUTION_H
#ifdef SOLUTION_H

#include <string.h>

// 🌟 Function to get the integer value of a single Roman numeral
int value(char symbol) {
    if(symbol == 'I') return 1;         // I = 1
    else if(symbol == 'V') return 5;    // V = 5
    else if(symbol == 'X') return 10;   // X = 10
    else if(symbol == 'L') return 50;   // L = 50
    else if(symbol == 'C') return 100;  // C = 100
    else if(symbol == 'D') return 500;  // D = 500
    else if(symbol == 'M') return 1000; // M = 1000
    else return 0;                      // 🛑 Not a valid Roman numeral
}

// 🔢 Function to convert a Roman numeral string to an integer
int romanToInt(char* s) {
    int convertedInt = 0;      // 💰 This will store our final integer
    int currentIndex = 0;      // 📍 Pointer to the current character in the string
    int n = strlen(s);         // 📏 Length of the Roman numeral string
    
    // 🚀 Traverse the Roman string
    while(currentIndex < n) {
        // 🔹 Check for the special subtractive case like IV, IX, XL, etc.
        if(currentIndex + 1 < n && 
            value(s[currentIndex + 1]) > value(s[currentIndex])) {
            
            // Example: 'I' followed by 'V' → 5 - 1 = 4
            convertedInt += (
                value(s[currentIndex + 1]) - value(s[currentIndex])
            );
            
            currentIndex += 2; // Move past both characters 👣👣
        }
        else {
            // Normal case: simply add the value
            convertedInt += value(s[currentIndex]);
            currentIndex += 1; // Move to the next character 👣
        }
    }

    return convertedInt; // ✅ Return the final converted integer
}

#endif