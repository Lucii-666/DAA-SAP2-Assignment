/*
Problem 1: Remove Outermost Parentheses
https://leetcode.com/problems/remove-outermost-parentheses/

PSEUDOCODE:
1. Initialize result as empty string
2. Initialize counter to track balance of parentheses
3. For each character in the string:
   a. If character is '(':
      - If counter > 0, add to result (not an outermost)
      - Increment counter
   b. If character is ')':
      - Decrement counter
      - If counter > 0, add to result (not an outermost)
4. Return result

Time Complexity: O(n)
Space Complexity: O(n)
*/

#include <iostream>
#include <string>
using namespace std;

class Solution {
public:
    string removeOuterParentheses(string s) {
        string result = "";
        int balance = 0;
        
        for (char ch : s) {
            if (ch == '(') {
                if (balance > 0) {
                    result += ch;
                }
                balance++;
            } else if (ch == ')') {
                balance--;
                if (balance > 0) {
                    result += ch;
                }
            }
        }
        
        return result;
    }
};

// Test cases
int main() {
    Solution solution;
    
    // Test case 1
    string s1 = "(()())(())";
    cout << "Input: " << s1 << endl;
    cout << "Output: " << solution.removeOuterParentheses(s1) << endl;
    cout << "Expected: ()()()" << endl;
    cout << endl;
    
    // Test case 2
    string s2 = "(()())(())(()(()))";
    cout << "Input: " << s2 << endl;
    cout << "Output: " << solution.removeOuterParentheses(s2) << endl;
    cout << "Expected: ()()()()(())" << endl;
    cout << endl;
    
    // Test case 3
    string s3 = "()()";
    cout << "Input: " << s3 << endl;
    cout << "Output: " << solution.removeOuterParentheses(s3) << endl;
    cout << "Expected: " << endl;
    
    return 0;
}
