/*
Problem 4: Longest Common Prefix
https://leetcode.com/problems/longest-common-prefix/

PSEUDOCODE:
1. If array is empty, return empty string
2. Take the first string as initial prefix
3. For each subsequent string:
   a. While the string doesn't start with current prefix:
      - Remove last character from prefix
      - If prefix becomes empty, return ""
4. Return the prefix

Time Complexity: O(S) where S is sum of all characters in all strings
Space Complexity: O(1)
*/

#include <iostream>
#include <string>
#include <vector>
using namespace std;

class Solution {
public:
    string longestCommonPrefix(vector<string>& strs) {
        if (strs.empty()) {
            return "";
        }
        
        // Start with the first string as prefix
        string prefix = strs[0];
        
        // Compare with each string
        for (int i = 1; i < strs.size(); i++) {
            // Reduce prefix until it matches the beginning of strs[i]
            while (strs[i].find(prefix) != 0) {
                prefix = prefix.substr(0, prefix.length() - 1);
                if (prefix.empty()) {
                    return "";
                }
            }
        }
        
        return prefix;
    }
};

// Test cases
int main() {
    Solution solution;
    
    // Test case 1
    vector<string> strs1 = {"flower", "flow", "flight"};
    cout << "Input: [\"flower\", \"flow\", \"flight\"]" << endl;
    cout << "Output: " << solution.longestCommonPrefix(strs1) << endl;
    cout << "Expected: fl" << endl;
    cout << endl;
    
    // Test case 2
    vector<string> strs2 = {"dog", "racecar", "car"};
    cout << "Input: [\"dog\", \"racecar\", \"car\"]" << endl;
    cout << "Output: " << solution.longestCommonPrefix(strs2) << endl;
    cout << "Expected: " << endl;
    cout << endl;
    
    // Test case 3
    vector<string> strs3 = {"interspecies", "interstellar", "interstate"};
    cout << "Input: [\"interspecies\", \"interstellar\", \"interstate\"]" << endl;
    cout << "Output: " << solution.longestCommonPrefix(strs3) << endl;
    cout << "Expected: inters" << endl;
    
    return 0;
}
