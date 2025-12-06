"""
Problem 5: Isomorphic Strings
https://leetcode.com/problems/isomorphic-strings/

PSEUDOCODE:
1. Create two dictionaries for mapping characters
2. For each position i in the strings:
   a. Get characters from both strings
   b. If s[i] is already mapped:
      - Check if it maps to t[i], if not return False
   c. If t[i] is already mapped from another character:
      - Return False
   d. Create the mapping s[i] -> t[i] and reverse mapping
3. Return True if all characters are consistently mapped

Time Complexity: O(n)
Space Complexity: O(1) - at most 256 characters
"""

class Solution:
    def isIsomorphic(self, s: str, t: str) -> bool:
        if len(s) != len(t):
            return False
        
        map_s_to_t = {}
        map_t_to_s = {}
        
        for char_s, char_t in zip(s, t):
            # Check if mapping exists and is consistent
            if char_s in map_s_to_t:
                if map_s_to_t[char_s] != char_t:
                    return False
            else:
                map_s_to_t[char_s] = char_t
            
            # Check reverse mapping
            if char_t in map_t_to_s:
                if map_t_to_s[char_t] != char_s:
                    return False
            else:
                map_t_to_s[char_t] = char_s
        
        return True


# Test cases
if __name__ == "__main__":
    solution = Solution()
    
    # Test case 1
    s1, t1 = "egg", "add"
    print(f"Input: s = {s1}, t = {t1}")
    print(f"Output: {solution.isIsomorphic(s1, t1)}")
    print(f"Expected: True")
    print()
    
    # Test case 2
    s2, t2 = "foo", "bar"
    print(f"Input: s = {s2}, t = {t2}")
    print(f"Output: {solution.isIsomorphic(s2, t2)}")
    print(f"Expected: False")
    print()
    
    # Test case 3
    s3, t3 = "paper", "title"
    print(f"Input: s = {s3}, t = {t3}")
    print(f"Output: {solution.isIsomorphic(s3, t3)}")
    print(f"Expected: True")
