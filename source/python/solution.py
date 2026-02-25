from typing import Dict

class pySolution:
    def py_romanToInt(self, s: str) -> int:
        convertedInt: int = 0  # 💰 Store the final integer result
        
        n: int = len(s)         # 📏 Length of the Roman numeral string
        currentIndex: int = 0   # 📍 Pointer to traverse the string

        # 🔹 Map Roman numeral symbols to their integer values
        symbolToInt: Dict[str, int] = {
            'I': 1, 'V': 5, 'X': 10, 'L': 50,
            'C': 100, 'D': 500, 'M': 1000
        }

        # 🚀 Traverse the Roman numeral string
        while currentIndex < n:
            # 🔹 Check for subtractive notation (like IV = 4, IX = 9)
            if(currentIndex + 1 < n and 
               symbolToInt[s[currentIndex + 1]] > symbolToInt[s[currentIndex]]):
                # 💡 Subtract current value from next value
                convertedInt += (
                    symbolToInt[s[currentIndex + 1]] - symbolToInt[s[currentIndex]]
                )
                currentIndex += 2  # Move past both symbols 👣👣
            else:
                # 🔹 Normal case: simply add the current symbol’s value
                convertedInt += symbolToInt[s[currentIndex]]
                currentIndex += 1  # Move to next symbol 👣

        return convertedInt  # ✅ Return the final integer value