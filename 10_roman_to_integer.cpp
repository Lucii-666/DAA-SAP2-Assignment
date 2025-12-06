/*
Problem 10: Roman to Integer
https://leetcode.com/problems/roman-to-integer/

PSEUDOCODE:
1. Create a mapping of Roman numerals to integers
2. Initialize result to 0
3. For each character in the string:
   a. Get the value of current character
   b. If next character exists and has greater value:
      - Subtract current value from result (special case)
   c. Otherwise:
      - Add current value to result
4. Return result

Time Complexity: O(n)
Space Complexity: O(1)
*/

#include <iostream>
#include <string>
#include <unordered_map>
using namespace std;

class Solution {
public:
    int romanToInt(string s) {
        // Mapping of Roman numerals to integers
        unordered_map<char, int> roman_map = {
            {'I', 1},
            {'V', 5},
            {'X', 10},
            {'L', 50},
            {'C', 100},
            {'D', 500},
            {'M', 1000}
        };
        
        int result = 0;
        int n = s.length();
        
        for (int i = 0; i < n; i++) {
            // Get current value
            int current_val = roman_map[s[i]];
            
            // Check if next character has greater value
            if (i + 1 < n && roman_map[s[i + 1]] > current_val) {
                result -= current_val;
            } else {
                result += current_val;
            }
        }
        
        return result;
    }
};

// Test cases
int main() {
    Solution solution;
    
    // Test case 1
    string s1 = "III";
    cout << "Input: " << s1 << endl;
    cout << "Output: " << solution.romanToInt(s1) << endl;
    cout << "Expected: 3" << endl;
    cout << endl;
    
    // Test case 2
    string s2 = "LVIII";
    cout << "Input: " << s2 << endl;
    cout << "Output: " << solution.romanToInt(s2) << endl;
    cout << "Expected: 58" << endl;
    cout << endl;
    
    // Test case 3
    string s3 = "MCMXCIV";
    cout << "Input: " << s3 << endl;
    cout << "Output: " << solution.romanToInt(s3) << endl;
    cout << "Expected: 1994" << endl;
    
    return 0;
}
