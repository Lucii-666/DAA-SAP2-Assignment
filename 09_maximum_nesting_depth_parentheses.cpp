/*
Problem 9: Maximum Nesting Depth of the Parentheses
https://leetcode.com/problems/maximum-nesting-depth-of-the-parentheses/

PSEUDOCODE:
1. Initialize current_depth and max_depth to 0
2. For each character in the string:
   a. If character is '(', increment current_depth
   b. Update max_depth if current_depth is greater
   c. If character is ')', decrement current_depth
3. Return max_depth

Time Complexity: O(n)
Space Complexity: O(1)
*/

#include <iostream>
#include <string>
#include <algorithm>
using namespace std;

class Solution {
public:
    int maxDepth(string s) {
        int current_depth = 0;
        int max_depth = 0;
        
        for (char ch : s) {
            if (ch == '(') {
                current_depth++;
                max_depth = max(max_depth, current_depth);
            } else if (ch == ')') {
                current_depth--;
            }
        }
        
        return max_depth;
    }
};

// Test cases
int main() {
    Solution solution;
    
    // Test case 1
    string s1 = "(1+(2*3)+((8)/4))+1";
    cout << "Input: " << s1 << endl;
    cout << "Output: " << solution.maxDepth(s1) << endl;
    cout << "Expected: 3" << endl;
    cout << endl;
    
    // Test case 2
    string s2 = "(1)+((2))+(((3)))";
    cout << "Input: " << s2 << endl;
    cout << "Output: " << solution.maxDepth(s2) << endl;
    cout << "Expected: 3" << endl;
    cout << endl;
    
    // Test case 3
    string s3 = "1+(2*3)/(2-1)";
    cout << "Input: " << s3 << endl;
    cout << "Output: " << solution.maxDepth(s3) << endl;
    cout << "Expected: 1" << endl;
    
    return 0;
}
