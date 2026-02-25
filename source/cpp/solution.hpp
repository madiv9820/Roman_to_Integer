#define SOLUTION_H
#ifdef SOLUTION_H

#include <string>
#include <map>
using namespace std;

class Solution {
public:
    int romanToInt(string s) {
        int convertedInt = 0;  // 💰 This will store the final integer value

        int n = s.size();      // 📏 Length of the input Roman numeral string

        // 🔹 Map each Roman numeral symbol to its integer value
        map<char, int> symbolToInt = {
            {'I', 1}, {'V', 5}, {'X', 10}, {'L', 50},
            {'C', 100}, {'D', 500}, {'M', 1000}
        };

        // 🚀 Traverse the string from left to right
        for(int currentIndex = 0; currentIndex < n;) {
            // 🔹 Check for subtractive cases like IV (4), IX (9), XL (40), etc.
            if(currentIndex + 1 < n && 
               symbolToInt[s[currentIndex + 1]] > symbolToInt[s[currentIndex]]) {
                
                // 💡 Subtractive logic: next symbol is larger than current
                convertedInt += (
                    symbolToInt[s[currentIndex + 1]] - symbolToInt[s[currentIndex]]
                );
                
                currentIndex += 2; // Move past both characters 👣👣
            }
            else {
                // 🔹 Normal case: simply add the value of the current symbol
                convertedInt += symbolToInt[s[currentIndex]];
                currentIndex += 1; // Move to the next symbol 👣
            }
        }

        return convertedInt; // ✅ Return the computed integer
    }
};

#endif