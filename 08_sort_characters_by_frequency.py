"""
Problem 8: Sort Characters by Frequency
https://leetcode.com/problems/sort-characters-by-frequency/

PSEUDOCODE:
1. Count frequency of each character using dictionary/Counter
2. Sort characters by frequency in descending order
3. Build result string by repeating each character by its frequency
4. Return the result

Time Complexity: O(n log n) where n is length of string
Space Complexity: O(n)
"""

class Solution:
    def frequencySort(self, s: str) -> str:
        from collections import Counter
        
        # Count frequency of each character
        freq = Counter(s)
        
        # Sort by frequency (descending)
        sorted_chars = sorted(freq.items(), key=lambda x: x[1], reverse=True)
        
        # Build result string
        result = []
        for char, count in sorted_chars:
            result.append(char * count)
        
        return ''.join(result)


# Test cases
if __name__ == "__main__":
    solution = Solution()
    
    # Test case 1
    s1 = "tree"
    print(f"Input: {s1}")
    print(f"Output: {solution.frequencySort(s1)}")
    print(f"Expected: eert or eetr")
    print()
    
    # Test case 2
    s2 = "cccaaa"
    print(f"Input: {s2}")
    print(f"Output: {solution.frequencySort(s2)}")
    print(f"Expected: cccaaa or aaaccc")
    print()
    
    # Test case 3
    s3 = "Aabb"
    print(f"Input: {s3}")
    print(f"Output: {solution.frequencySort(s3)}")
    print(f"Expected: bbAa or bbaA")
