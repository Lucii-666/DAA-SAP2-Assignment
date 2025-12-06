"""
Problem 11: Count Number of Substrings with exactly K distinct characters
https://www.geeksforgeeks.org/problems/count-number-of-substrings4528/1

PSEUDOCODE:
Main function:
1. Count substrings with at most K distinct chars
2. Count substrings with at most (K-1) distinct chars
3. Return difference

Helper function (count at most K distinct):
1. Use sliding window with two pointers
2. Maintain frequency map of characters in window
3. Expand window by moving right pointer
4. If distinct chars > K, shrink from left
5. Add count of valid substrings ending at right pointer

Time Complexity: O(n)
Space Complexity: O(K) for the frequency map
"""

class Solution:
    def substrCount(self, s: str, k: int) -> int:
        """
        Count number of substrings with exactly k distinct characters
        """
        return self.atMostK(s, k) - self.atMostK(s, k - 1)
    
    def atMostK(self, s: str, k: int) -> int:
        """
        Count number of substrings with at most k distinct characters
        """
        if k <= 0:
            return 0
        
        count = 0
        left = 0
        freq = {}
        
        for right in range(len(s)):
            # Add current character to window
            freq[s[right]] = freq.get(s[right], 0) + 1
            
            # Shrink window if we have more than k distinct characters
            while len(freq) > k:
                freq[s[left]] -= 1
                if freq[s[left]] == 0:
                    del freq[s[left]]
                left += 1
            
            # Count all substrings ending at right
            count += right - left + 1
        
        return count


# Test cases
if __name__ == "__main__":
    solution = Solution()
    
    # Test case 1
    s1, k1 = "aba", 2
    print(f"Input: s = {s1}, k = {k1}")
    print(f"Output: {solution.substrCount(s1, k1)}")
    print(f"Expected: 3 (substrings: 'ab', 'ba', 'aba')")
    print()
    
    # Test case 2
    s2, k2 = "abaaca", 1
    print(f"Input: s = {s2}, k = {k2}")
    print(f"Output: {solution.substrCount(s2, k2)}")
    print(f"Expected: 7 (substrings with exactly 1 distinct char)")
    print()
    
    # Test case 3
    s3, k3 = "abc", 2
    print(f"Input: s = {s3}, k = {k3}")
    print(f"Output: {solution.substrCount(s3, k3)}")
    print(f"Expected: 2 (substrings: 'ab', 'bc')")
