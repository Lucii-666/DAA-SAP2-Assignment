/*
Problem 3: Largest Odd Number in String
https://leetcode.com/problems/largest-odd-number-in-string/

PSEUDOCODE:
1. Iterate from the end of the string to the beginning
2. Check if the current digit is odd
3. If odd, return substring from beginning to current position (inclusive)
4. If no odd digit found, return empty string

Time Complexity: O(n)
Space Complexity: O(1)
*/

#include <iostream>
#include <string>
using namespace std;

class Solution {
public:
    string largestOddNumber(string num) {
        // Traverse from right to left
        for (int i = num.length() - 1; i >= 0; i--) {
            // Check if the digit is odd
            if ((num[i] - '0') % 2 == 1) {
                return num.substr(0, i + 1);
            }
        }
        
        // No odd digit found
        return "";
    }
};

// Test cases
int main() {
    Solution solution;
    
    // Test case 1
    string num1 = "52";
    cout << "Input: " << num1 << endl;
    cout << "Output: " << solution.largestOddNumber(num1) << endl;
    cout << "Expected: 5" << endl;
    cout << endl;
    
    // Test case 2
    string num2 = "4206";
    cout << "Input: " << num2 << endl;
    cout << "Output: " << solution.largestOddNumber(num2) << endl;
    cout << "Expected: " << endl;
    cout << endl;
    
    // Test case 3
    string num3 = "35427";
    cout << "Input: " << num3 << endl;
    cout << "Output: " << solution.largestOddNumber(num3) << endl;
    cout << "Expected: 35427" << endl;
    
    return 0;
}
