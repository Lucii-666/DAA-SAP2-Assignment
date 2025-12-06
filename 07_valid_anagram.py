"""
Problem 7: Valid Anagram
https://leetcode.com/problems/valid-anagram/

PSEUDOCODE:
1. Check if lengths are equal, if not return False
2. Count frequency of each character in both strings
3. Compare the frequency dictionaries
4. Return True if equal, False otherwise

Alternative approach:
1. Sort both strings
2. Compare if they are equal

Time Complexity: O(n log n) for sorting or O(n) for counting
Space Complexity: O(1) - at most 26 characters for lowercase English
"""

class Solution:
    def isAnagram(self, s: str, t: str) -> bool:
        # Method 1: Using Counter
        if len(s) != len(t):
            return False
        
        from collections import Counter
        return Counter(s) == Counter(t)
    
    def isAnagram_sorting(self, s: str, t: str) -> bool:
        # Method 2: Using sorting
        return sorted(s) == sorted(t)


# Test cases
if __name__ == "__main__":
    solution = Solution()
    
    # Test case 1
    s1, t1 = "anagram", "nagaram"
    print(f"Input: s = {s1}, t = {t1}")
    print(f"Output: {solution.isAnagram(s1, t1)}")
    print(f"Expected: True")
    print()
    
    # Test case 2
    s2, t2 = "rat", "car"
    print(f"Input: s = {s2}, t = {t2}")
    print(f"Output: {solution.isAnagram(s2, t2)}")
    print(f"Expected: False")
    print()
    
    # Test case 3
    s3, t3 = "listen", "silent"
    print(f"Input: s = {s3}, t = {t3}")
    print(f"Output: {solution.isAnagram(s3, t3)}")
    print(f"Expected: True")
