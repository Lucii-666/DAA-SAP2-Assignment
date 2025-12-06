"""
Problem 1: Remove Outermost Parentheses
https://leetcode.com/problems/remove-outermost-parentheses/

PSEUDOCODE:
1. Initialize result as empty string
2. Initialize counter to track balance of parentheses
3. For each character in the string:
   a. If character is '(':
      - If counter > 0, add to result (not an outermost)
      - Increment counter
   b. If character is ')':
      - Decrement counter
      - If counter > 0, add to result (not an outermost)
4. Return result

Time Complexity: O(n)
Space Complexity: O(n)
"""

class Solution:
    def removeOuterParentheses(self, s: str) -> str:
        result = []
        balance = 0
        
        for char in s:
            if char == '(':
                if balance > 0:
                    result.append(char)
                balance += 1
            elif char == ')':
                balance -= 1
                if balance > 0:
                    result.append(char)
        
        return ''.join(result)


# Test cases
if __name__ == "__main__":
    solution = Solution()
    
    # Test case 1
    s1 = "(()())(())"
    print(f"Input: {s1}")
    print(f"Output: {solution.removeOuterParentheses(s1)}")
    print(f"Expected: ()()()")
    print()
    
    # Test case 2
    s2 = "(()())(())(()(()))"
    print(f"Input: {s2}")
    print(f"Output: {solution.removeOuterParentheses(s2)}")
    print(f"Expected: ()()()()(())")
    print()
    
    # Test case 3
    s3 = "()()"
    print(f"Input: {s3}")
    print(f"Output: {solution.removeOuterParentheses(s3)}")
    print(f"Expected: ")
