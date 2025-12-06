/*
Problem 8: Sort Characters by Frequency
https://leetcode.com/problems/sort-characters-by-frequency/

PSEUDOCODE:
1. Count frequency of each character using dictionary/map
2. Sort characters by frequency in descending order
3. Build result string by repeating each character by its frequency
4. Return the result

Time Complexity: O(n log n) where n is length of string
Space Complexity: O(n)
*/

#include <iostream>
#include <string>
#include <unordered_map>
#include <vector>
#include <algorithm>
using namespace std;

class Solution {
public:
    string frequencySort(string s) {
        // Count frequency of each character
        unordered_map<char, int> freq;
        for (char ch : s) {
            freq[ch]++;
        }
        
        // Create vector of pairs and sort by frequency (descending)
        vector<pair<char, int>> sorted_chars(freq.begin(), freq.end());
        sort(sorted_chars.begin(), sorted_chars.end(), 
             [](const pair<char, int>& a, const pair<char, int>& b) {
                 return a.second > b.second;
             });
        
        // Build result string
        string result = "";
        for (auto& pair : sorted_chars) {
            result += string(pair.second, pair.first);
        }
        
        return result;
    }
};

// Test cases
int main() {
    Solution solution;
    
    // Test case 1
    string s1 = "tree";
    cout << "Input: " << s1 << endl;
    cout << "Output: " << solution.frequencySort(s1) << endl;
    cout << "Expected: eert or eetr" << endl;
    cout << endl;
    
    // Test case 2
    string s2 = "cccaaa";
    cout << "Input: " << s2 << endl;
    cout << "Output: " << solution.frequencySort(s2) << endl;
    cout << "Expected: cccaaa or aaaccc" << endl;
    cout << endl;
    
    // Test case 3
    string s3 = "Aabb";
    cout << "Input: " << s3 << endl;
    cout << "Output: " << solution.frequencySort(s3) << endl;
    cout << "Expected: bbAa or bbaA" << endl;
    
    return 0;
}
