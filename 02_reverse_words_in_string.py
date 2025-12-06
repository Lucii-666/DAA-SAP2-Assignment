"""
Problem 2: Reverse Words in a String
https://leetcode.com/problems/reverse-words-in-a-string/

PSEUDOCODE:
1. Split the string by spaces to get list of words
2. Filter out empty strings (multiple spaces)
3. Reverse the list of words
4. Join the reversed words with single space
5. Return the result

Time Complexity: O(n)
Space Complexity: O(n)
"""

class Solution:
    def reverseWords(self, s: str) -> str:
        # Split by spaces and filter out empty strings
        words = s.split()
        
        # Reverse the list of words
        words.reverse()
        
        # Join with single space
        return ' '.join(words)


# Test cases
if __name__ == "__main__":
    solution = Solution()
    
    # Test case 1
    s1 = "the sky is blue"
    print(f"Input: '{s1}'")
    print(f"Output: '{solution.reverseWords(s1)}'")
    print(f"Expected: 'blue is sky the'")
    print()
    
    # Test case 2
    s2 = "  hello world  "
    print(f"Input: '{s2}'")
    print(f"Output: '{solution.reverseWords(s2)}'")
    print(f"Expected: 'world hello'")
    print()
    
    # Test case 3
    s3 = "a good   example"
    print(f"Input: '{s3}'")
    print(f"Output: '{solution.reverseWords(s3)}'")
    print(f"Expected: 'example good a'")
