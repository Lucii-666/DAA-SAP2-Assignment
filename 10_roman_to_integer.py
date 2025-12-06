"""
Problem 10: Roman to Integer
https://leetcode.com/problems/roman-to-integer/

PSEUDOCODE:
1. Create a mapping of Roman numerals to integers
2. Initialize result to 0
3. For each character in the string:
   a. Get the value of current character
   b. If next character exists and has greater value:
      - Subtract current value from result (special case)
   c. Otherwise:
      - Add current value to result
4. Return result

Time Complexity: O(n)
Space Complexity: O(1)
"""

class Solution:
    def romanToInt(self, s: str) -> int:
        # Mapping of Roman numerals to integers
        roman_map = {
            'I': 1,
            'V': 5,
            'X': 10,
            'L': 50,
            'C': 100,
            'D': 500,
            'M': 1000
        }
        
        result = 0
        n = len(s)
        
        for i in range(n):
            # Get current value
            current_val = roman_map[s[i]]
            
            # Check if next character has greater value
            if i + 1 < n and roman_map[s[i + 1]] > current_val:
                result -= current_val
            else:
                result += current_val
        
        return result


# Test cases
if __name__ == "__main__":
    solution = Solution()
    
    # Test case 1
    s1 = "III"
    print(f"Input: {s1}")
    print(f"Output: {solution.romanToInt(s1)}")
    print(f"Expected: 3")
    print()
    
    # Test case 2
    s2 = "LVIII"
    print(f"Input: {s2}")
    print(f"Output: {solution.romanToInt(s2)}")
    print(f"Expected: 58")
    print()
    
    # Test case 3
    s3 = "MCMXCIV"
    print(f"Input: {s3}")
    print(f"Output: {solution.romanToInt(s3)}")
    print(f"Expected: 1994")
