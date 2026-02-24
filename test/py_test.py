import unittest, json, os
from timeout_decorator import timeout
from source.python.solution import pySolution

class test_py_Solution(unittest.TestCase):
    
    def setUp(self):
        """
        📂 Load test cases from JSON file
        and initialize the Python solution wrapper.
        """
        currentDirectory = os.path.dirname(os.path.abspath(__file__))       # 📍 Directory of this test file
        filePath = os.path.join(currentDirectory, 'cases/test_cases.json')  # 📄 Path to JSON test cases
        
        # 🔓 Open and read JSON test cases
        with open(filePath, mode = "r", encoding = "utf-8") as read_file: 
            self.__testcases = json.load(read_file)  # 🗂️ List of test case dictionaries
            self.__solution = pySolution()           # ⚡ Initialize Python solution

        return super().setUp()
     
    @timeout(1)  # ⏱️ Ensure the test runs within the time limit
    def test(self):
        """
        🔁 Iterate through all test cases and verify the solution output.
        """
        for testcase in self.__testcases:
            test_name: str = testcase['name']            # 🏷️ Name of the current test case
            s: str = testcase['s']                       # 🔤 Roman numeral input string
            expected_output: int = testcase['output']    # 🎯 Expected integer result

            # 🧪 Run each test case separately for clearer failure reporting
            with self.subTest(test_name):
                actual_output: int = self.__solution.py_romanToInt(s = s)   # 🔄 Convert Roman → Integer
                self.assertEqual(actual_output, expected_output)            # ✅ Validate correctness

# 🏁 Run tests when executed directly
if __name__ == '__main__':
    unittest.main()