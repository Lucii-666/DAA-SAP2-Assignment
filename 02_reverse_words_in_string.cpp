/*
Problem 2: Reverse Words in a String
https://leetcode.com/problems/reverse-words-in-a-string/

PSEUDOCODE:
1. Split the string by spaces to get list of words
2. Filter out empty strings (multiple spaces)
3. Reverse the list of words
4. Join the reversed words with single space
5. Return the result

Time Complexity: O(n)
Space Complexity: O(n)
*/

#include <iostream>
#include <string>
#include <vector>
#include <algorithm>
#include <sstream>
using namespace std;

class Solution {
public:
    string reverseWords(string s) {
        vector<string> words;
        stringstream ss(s);
        string word;
        
        // Extract words
        while (ss >> word) {
            words.push_back(word);
        }
        
        // Reverse the words
        reverse(words.begin(), words.end());
        
        // Join with space
        string result = "";
        for (int i = 0; i < words.size(); i++) {
            result += words[i];
            if (i < words.size() - 1) {
                result += " ";
            }
        }
        
        return result;
    }
};

// Test cases
int main() {
    Solution solution;
    
    // Test case 1
    string s1 = "the sky is blue";
    cout << "Input: '" << s1 << "'" << endl;
    cout << "Output: '" << solution.reverseWords(s1) << "'" << endl;
    cout << "Expected: 'blue is sky the'" << endl;
    cout << endl;
    
    // Test case 2
    string s2 = "  hello world  ";
    cout << "Input: '" << s2 << "'" << endl;
    cout << "Output: '" << solution.reverseWords(s2) << "'" << endl;
    cout << "Expected: 'world hello'" << endl;
    cout << endl;
    
    // Test case 3
    string s3 = "a good   example";
    cout << "Input: '" << s3 << "'" << endl;
    cout << "Output: '" << solution.reverseWords(s3) << "'" << endl;
    cout << "Expected: 'example good a'" << endl;
    
    return 0;
}
