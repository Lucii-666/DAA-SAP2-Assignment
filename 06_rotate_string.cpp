/*
Problem 6: Rotate String
https://leetcode.com/problems/rotate-string/

PSEUDOCODE:
1. Check if lengths are equal, if not return False
2. Concatenate s with itself (s + s)
3. Check if goal is a substring of (s + s)
4. Return True if found, False otherwise

Time Complexity: O(n)
Space Complexity: O(n)
*/

#include <iostream>
#include <string>
using namespace std;

class Solution {
public:
    bool rotateString(string s, string goal) {
        // Lengths must be equal
        if (s.length() != goal.length()) {
            return false;
        }
        
        // Check if goal is substring of s + s
        string doubled = s + s;
        return doubled.find(goal) != string::npos;
    }
};

// Test cases
int main() {
    Solution solution;
    
    // Test case 1
    string s1 = "abcde", goal1 = "cdeab";
    cout << "Input: s = " << s1 << ", goal = " << goal1 << endl;
    cout << "Output: " << (solution.rotateString(s1, goal1) ? "true" : "false") << endl;
    cout << "Expected: true" << endl;
    cout << endl;
    
    // Test case 2
    string s2 = "abcde", goal2 = "abced";
    cout << "Input: s = " << s2 << ", goal = " << goal2 << endl;
    cout << "Output: " << (solution.rotateString(s2, goal2) ? "true" : "false") << endl;
    cout << "Expected: false" << endl;
    cout << endl;
    
    // Test case 3
    string s3 = "aa", goal3 = "a";
    cout << "Input: s = " << s3 << ", goal = " << goal3 << endl;
    cout << "Output: " << (solution.rotateString(s3, goal3) ? "true" : "false") << endl;
    cout << "Expected: false" << endl;
    
    return 0;
}
