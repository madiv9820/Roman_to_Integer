from typing import List

class pySolution:
    # 🔹 Helper function: map a Roman numeral character to its integer value
    def __symbolToInt(self, symbol: str) -> int:
        if      symbol == 'I':  return 1       # I = 1
        elif    symbol == 'V':  return 5       # V = 5
        elif    symbol == 'X':  return 10      # X = 10
        elif    symbol == 'L':  return 50      # L = 50
        elif    symbol == 'C':  return 100     # C = 100
        elif    symbol == 'D':  return 500     # D = 500
        elif    symbol == 'M':  return 1000    # M = 1000
        else:                   return 0       # Invalid symbol

    # 🔹 Convert a Roman numeral string to its integer value
    def py_romanToInt(self, s: str) -> int:
        convertedInt: int = 0      # 💰 Store the final integer result
        stack: List[int] = []      # 🧩 Stack to handle subtractive notation

        # 🚀 Traverse each character in the Roman numeral string
        for currentIndex in range(len(s)):
            currentVal = self.__symbolToInt(s[currentIndex])

            # 🔹 Handle subtractive notation (e.g., IV = 4, IX = 9)
            if len(stack) and stack[-1] < currentVal:
                convertedInt += (currentVal - stack[-1])  # Subtract smaller from larger
                stack.pop()                               # Remove the smaller value
            else:
                # 🔹 Normal case: push current value onto the stack
                stack.append(currentVal)

        # 🔹 Add any remaining values left in the stack
        while len(stack):
            convertedInt += stack.pop()

        del stack  # 🧹 Clean up stack memory

        return convertedInt  # ✅ Return final integer value