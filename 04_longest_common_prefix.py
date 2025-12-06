"""
Problem 4: Longest Common Prefix
https://leetcode.com/problems/longest-common-prefix/

PSEUDOCODE:
1. If array is empty, return empty string
2. Take the first string as initial prefix
3. For each subsequent string:
   a. While the string doesn't start with current prefix:
      - Remove last character from prefix
      - If prefix becomes empty, return ""
4. Return the prefix

Time Complexity: O(S) where S is sum of all characters in all strings
Space Complexity: O(1)
"""

class Solution:
    def longestCommonPrefix(self, strs: list[str]) -> str:
        if not strs:
            return ""
        
        # Start with the first string as prefix
        prefix = strs[0]
        
        # Compare with each string
        for s in strs[1:]:
            # Reduce prefix until it matches the beginning of s
            while not s.startswith(prefix):
                prefix = prefix[:-1]
                if not prefix:
                    return ""
        
        return prefix


# Test cases
if __name__ == "__main__":
    solution = Solution()
    
    # Test case 1
    strs1 = ["flower", "flow", "flight"]
    print(f"Input: {strs1}")
    print(f"Output: {solution.longestCommonPrefix(strs1)}")
    print(f"Expected: fl")
    print()
    
    # Test case 2
    strs2 = ["dog", "racecar", "car"]
    print(f"Input: {strs2}")
    print(f"Output: {solution.longestCommonPrefix(strs2)}")
    print(f"Expected: ")
    print()
    
    # Test case 3
    strs3 = ["interspecies", "interstellar", "interstate"]
    print(f"Input: {strs3}")
    print(f"Output: {solution.longestCommonPrefix(strs3)}")
    print(f"Expected: inters")
