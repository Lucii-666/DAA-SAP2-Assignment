"""
Problem 9: Maximum Nesting Depth of the Parentheses
https://leetcode.com/problems/maximum-nesting-depth-of-the-parentheses/

PSEUDOCODE:
1. Initialize current_depth and max_depth to 0
2. For each character in the string:
   a. If character is '(', increment current_depth
   b. Update max_depth if current_depth is greater
   c. If character is ')', decrement current_depth
3. Return max_depth

Time Complexity: O(n)
Space Complexity: O(1)
"""

class Solution:
    def maxDepth(self, s: str) -> int:
        current_depth = 0
        max_depth = 0
        
        for char in s:
            if char == '(':
                current_depth += 1
                max_depth = max(max_depth, current_depth)
            elif char == ')':
                current_depth -= 1
        
        return max_depth


# Test cases
if __name__ == "__main__":
    solution = Solution()
    
    # Test case 1
    s1 = "(1+(2*3)+((8)/4))+1"
    print(f"Input: {s1}")
    print(f"Output: {solution.maxDepth(s1)}")
    print(f"Expected: 3")
    print()
    
    # Test case 2
    s2 = "(1)+((2))+(((3)))"
    print(f"Input: {s2}")
    print(f"Output: {solution.maxDepth(s2)}")
    print(f"Expected: 3")
    print()
    
    # Test case 3
    s3 = "1+(2*3)/(2-1)"
    print(f"Input: {s3}")
    print(f"Output: {solution.maxDepth(s3)}")
    print(f"Expected: 1")
