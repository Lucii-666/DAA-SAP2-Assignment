/*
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
*/

#include <iostream>
#include <string>
#include <unordered_map>
using namespace std;

class Solution {
public:
    bool isIsomorphic(string s, string t) {
        if (s.length() != t.length()) {
            return false;
        }
        
        unordered_map<char, char> map_s_to_t;
        unordered_map<char, char> map_t_to_s;
        
        for (int i = 0; i < s.length(); i++) {
            char char_s = s[i];
            char char_t = t[i];
            
            // Check if mapping exists and is consistent
            if (map_s_to_t.count(char_s)) {
                if (map_s_to_t[char_s] != char_t) {
                    return false;
                }
            } else {
                map_s_to_t[char_s] = char_t;
            }
            
            // Check reverse mapping
            if (map_t_to_s.count(char_t)) {
                if (map_t_to_s[char_t] != char_s) {
                    return false;
                }
            } else {
                map_t_to_s[char_t] = char_s;
            }
        }
        
        return true;
    }
};

// Test cases
int main() {
    Solution solution;
    
    // Test case 1
    string s1 = "egg", t1 = "add";
    cout << "Input: s = " << s1 << ", t = " << t1 << endl;
    cout << "Output: " << (solution.isIsomorphic(s1, t1) ? "true" : "false") << endl;
    cout << "Expected: true" << endl;
    cout << endl;
    
    // Test case 2
    string s2 = "foo", t2 = "bar";
    cout << "Input: s = " << s2 << ", t = " << t2 << endl;
    cout << "Output: " << (solution.isIsomorphic(s2, t2) ? "true" : "false") << endl;
    cout << "Expected: false" << endl;
    cout << endl;
    
    // Test case 3
    string s3 = "paper", t3 = "title";
    cout << "Input: s = " << s3 << ", t = " << t3 << endl;
    cout << "Output: " << (solution.isIsomorphic(s3, t3) ? "true" : "false") << endl;
    cout << "Expected: true" << endl;
    
    return 0;
}
