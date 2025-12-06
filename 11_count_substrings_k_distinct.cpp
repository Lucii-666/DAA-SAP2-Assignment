/*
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
*/

#include <iostream>
#include <string>
#include <unordered_map>
using namespace std;

class Solution {
public:
    long long substrCount(string s, int k) {
        return atMostK(s, k) - atMostK(s, k - 1);
    }
    
private:
    long long atMostK(string s, int k) {
        if (k <= 0) {
            return 0;
        }
        
        long long count = 0;
        int left = 0;
        unordered_map<char, int> freq;
        
        for (int right = 0; right < s.length(); right++) {
            // Add current character to window
            freq[s[right]]++;
            
            // Shrink window if we have more than k distinct characters
            while (freq.size() > k) {
                freq[s[left]]--;
                if (freq[s[left]] == 0) {
                    freq.erase(s[left]);
                }
                left++;
            }
            
            // Count all substrings ending at right
            count += right - left + 1;
        }
        
        return count;
    }
};

// Test cases
int main() {
    Solution solution;
    
    // Test case 1
    string s1 = "aba";
    int k1 = 2;
    cout << "Input: s = " << s1 << ", k = " << k1 << endl;
    cout << "Output: " << solution.substrCount(s1, k1) << endl;
    cout << "Expected: 3 (substrings: 'ab', 'ba', 'aba')" << endl;
    cout << endl;
    
    // Test case 2
    string s2 = "abaaca";
    int k2 = 1;
    cout << "Input: s = " << s2 << ", k = " << k2 << endl;
    cout << "Output: " << solution.substrCount(s2, k2) << endl;
    cout << "Expected: 7 (substrings with exactly 1 distinct char)" << endl;
    cout << endl;
    
    // Test case 3
    string s3 = "abc";
    int k3 = 2;
    cout << "Input: s = " << s3 << ", k = " << k3 << endl;
    cout << "Output: " << solution.substrCount(s3, k3) << endl;
    cout << "Expected: 2 (substrings: 'ab', 'bc')" << endl;
    
    return 0;
}
