#define SOLUTION_H
#ifdef SOLUTION_H

#include <string>
#include <stack>
using namespace std;

class Solution {
private:
    // 🔹 Helper function: map Roman numeral character to integer
    int symbolToInt(char symbol) {
        switch(symbol) {
            case 'I': return 1;       // I = 1
            case 'V': return 5;       // V = 5
            case 'X': return 10;      // X = 10
            case 'L': return 50;      // L = 50
            case 'C': return 100;     // C = 100
            case 'D': return 500;     // D = 500
            case 'M': return 1000;    // M = 1000
            default:  return 0;       // Invalid character
        }
    }

public:
    // 🔹 Convert Roman numeral string to integer
    int romanToInt(string s) {
        int convertedInt = 0;       // 💰 Store the final integer result
        stack<int> st;              // 🧩 Stack to handle subtractive notation

        // 🚀 Traverse each character in the Roman numeral string
        for(int currentIndex = 0; currentIndex < s.size(); ++currentIndex) {
            int currentVal = symbolToInt(s[currentIndex]);

            // 🔹 Check for subtractive notation (e.g., IV = 4, IX = 9)
            if(!st.empty() && st.top() < currentVal) {
                convertedInt += (currentVal - st.top());  // Subtract smaller from larger
                st.pop();                                 // Remove the smaller value from stack
            }
            else {
                // 🔹 Normal case: push current value onto stack
                st.push(currentVal);
            }
        }

        // 🔹 Add remaining values left in the stack
        while(!st.empty()) {
            convertedInt += st.top();
            st.pop();
        }

        // 🔹 Optional: ensure stack memory is cleared (swap with empty stack)
        stack<int>().swap(st);

        return convertedInt;  // ✅ Return final integer value
    }
};

#endif