/*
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
*/

#include <iostream>
#include <string>
#include <unordered_map>
#include <algorithm>
using namespace std;

class Solution {
public:
    // Method 1: Using frequency count
    bool isAnagram(string s, string t) {
        if (s.length() != t.length()) {
            return false;
        }
        
        unordered_map<char, int> freq;
        
        // Count characters in s
        for (char ch : s) {
            freq[ch]++;
        }
        
        // Subtract characters in t
        for (char ch : t) {
            freq[ch]--;
        }
        
        // Check if all counts are zero
        for (auto& pair : freq) {
            if (pair.second != 0) {
                return false;
            }
        }
        
        return true;
    }
    
    // Method 2: Using sorting
    bool isAnagram_sorting(string s, string t) {
        if (s.length() != t.length()) {
            return false;
        }
        
        sort(s.begin(), s.end());
        sort(t.begin(), t.end());
        
        return s == t;
    }
};

// Test cases
int main() {
    Solution solution;
    
    // Test case 1
    string s1 = "anagram", t1 = "nagaram";
    cout << "Input: s = " << s1 << ", t = " << t1 << endl;
    cout << "Output: " << (solution.isAnagram(s1, t1) ? "true" : "false") << endl;
    cout << "Expected: true" << endl;
    cout << endl;
    
    // Test case 2
    string s2 = "rat", t2 = "car";
    cout << "Input: s = " << s2 << ", t = " << t2 << endl;
    cout << "Output: " << (solution.isAnagram(s2, t2) ? "true" : "false") << endl;
    cout << "Expected: false" << endl;
    cout << endl;
    
    // Test case 3
    string s3 = "listen", t3 = "silent";
    cout << "Input: s = " << s3 << ", t = " << t3 << endl;
    cout << "Output: " << (solution.isAnagram(s3, t3) ? "true" : "false") << endl;
    cout << "Expected: true" << endl;
    
    return 0;
}
