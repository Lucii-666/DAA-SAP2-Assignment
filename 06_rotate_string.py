"""
Problem 6: Rotate String
https://leetcode.com/problems/rotate-string/

PSEUDOCODE:
1. Check if lengths are equal, if not return False
2. Concatenate s with itself (s + s)
3. Check if goal is a substring of (s + s)
4. Return True if found, False otherwise

Time Complexity: O(n)
Space Complexity: O(n)
"""

class Solution:
    def rotateString(self, s: str, goal: str) -> bool:
        # Lengths must be equal
        if len(s) != len(goal):
            return False
        
        # Check if goal is substring of s + s
        return goal in (s + s)


# Test cases
if __name__ == "__main__":
    solution = Solution()
    
    # Test case 1
    s1, goal1 = "abcde", "cdeab"
    print(f"Input: s = {s1}, goal = {goal1}")
    print(f"Output: {solution.rotateString(s1, goal1)}")
    print(f"Expected: True")
    print()
    
    # Test case 2
    s2, goal2 = "abcde", "abced"
    print(f"Input: s = {s2}, goal = {goal2}")
    print(f"Output: {solution.rotateString(s2, goal2)}")
    print(f"Expected: False")
    print()
    
    # Test case 3
    s3, goal3 = "aa", "a"
    print(f"Input: s = {s3}, goal = {goal3}")
    print(f"Output: {solution.rotateString(s3, goal3)}")
    print(f"Expected: False")
