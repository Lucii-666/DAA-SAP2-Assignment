"""
Problem 3: Largest Odd Number in String
https://leetcode.com/problems/largest-odd-number-in-string/

PSEUDOCODE:
1. Iterate from the end of the string to the beginning
2. Check if the current digit is odd
3. If odd, return substring from beginning to current position (inclusive)
4. If no odd digit found, return empty string

Time Complexity: O(n)
Space Complexity: O(1)
"""

class Solution:
    def largestOddNumber(self, num: str) -> str:
        # Traverse from right to left
        for i in range(len(num) - 1, -1, -1):
            # Check if the digit is odd
            if int(num[i]) % 2 == 1:
                return num[:i + 1]
        
        # No odd digit found
        return ""


# Test cases
if __name__ == "__main__":
    solution = Solution()
    
    # Test case 1
    num1 = "52"
    print(f"Input: {num1}")
    print(f"Output: {solution.largestOddNumber(num1)}")
    print(f"Expected: 5")
    print()
    
    # Test case 2
    num2 = "4206"
    print(f"Input: {num2}")
    print(f"Output: {solution.largestOddNumber(num2)}")
    print(f"Expected: ")
    print()
    
    # Test case 3
    num3 = "35427"
    print(f"Input: {num3}")
    print(f"Output: {solution.largestOddNumber(num3)}")
    print(f"Expected: 35427")
