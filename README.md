# SPA2 Assignment - String Problems Solutions

This repository contains Python and C++ solutions for 11 string-based coding problems from LeetCode and GeeksforGeeks, as part of the DAA (Design and Analysis of Algorithms) course assignment.

## 📋 Table of Contents

| # | Problem | Difficulty | Python Solution | C++ Solution |
|---|---------|-----------|-----------------|--------------|
| 1 | Remove Outermost Parentheses | Easy | `01_remove_outermost_parentheses.py` | `01_remove_outermost_parentheses.cpp` |
| 2 | Reverse Words in a String | Medium | `02_reverse_words_in_string.py` | `02_reverse_words_in_string.cpp` |
| 3 | Largest Odd Number in String | Easy | `03_largest_odd_number_in_string.py` | `03_largest_odd_number_in_string.cpp` |
| 4 | Longest Common Prefix | Easy | `04_longest_common_prefix.py` | `04_longest_common_prefix.cpp` |
| 5 | Isomorphic Strings | Easy | `05_isomorphic_strings.py` | `05_isomorphic_strings.cpp` |
| 6 | Rotate String | Easy | `06_rotate_string.py` | `06_rotate_string.cpp` |
| 7 | Valid Anagram | Easy | `07_valid_anagram.py` | `07_valid_anagram.cpp` |
| 8 | Sort Characters by Frequency | Medium | `08_sort_characters_by_frequency.py` | `08_sort_characters_by_frequency.cpp` |
| 9 | Maximum Nesting Depth of Parentheses | Easy | `09_maximum_nesting_depth_parentheses.py` | `09_maximum_nesting_depth_parentheses.cpp` |
| 10 | Roman to Integer | Easy | `10_roman_to_integer.py` | `10_roman_to_integer.cpp` |
| 11 | Count Number of Substrings (K distinct) | Medium | `11_count_substrings_k_distinct.py` | `11_count_substrings_k_distinct.cpp` |

## 🎯 Problem Descriptions

### 1. Remove Outermost Parentheses
**Link:** https://leetcode.com/problems/remove-outermost-parentheses/
- Remove the outermost parentheses from every primitive string in the decomposition
- Uses balance counter to track parentheses depth
- **Time Complexity:** O(n), **Space Complexity:** O(n)

### 2. Reverse Words in a String
**Link:** https://leetcode.com/problems/reverse-words-in-a-string/
- Reverse the order of words in a string, handling multiple spaces
- Uses split and reverse operations
- **Time Complexity:** O(n), **Space Complexity:** O(n)

### 3. Largest Odd Number in String
**Link:** https://leetcode.com/problems/largest-odd-number-in-string/
- Find the largest odd number substring by finding rightmost odd digit
- Traverses from right to left
- **Time Complexity:** O(n), **Space Complexity:** O(1)

### 4. Longest Common Prefix
**Link:** https://leetcode.com/problems/longest-common-prefix/
- Find the longest common prefix string among an array of strings
- Iteratively reduces prefix until it matches all strings
- **Time Complexity:** O(S) where S is sum of all characters, **Space Complexity:** O(1)

### 5. Isomorphic Strings
**Link:** https://leetcode.com/problems/isomorphic-strings/
- Determine if two strings are isomorphic (one-to-one character mapping)
- Uses two hash maps for bidirectional mapping
- **Time Complexity:** O(n), **Space Complexity:** O(1)

### 6. Rotate String
**Link:** https://leetcode.com/problems/rotate-string/
- Check if one string is a rotation of another
- Uses concatenation trick: goal in (s + s)
- **Time Complexity:** O(n), **Space Complexity:** O(n)

### 7. Valid Anagram
**Link:** https://leetcode.com/problems/valid-anagram/
- Determine if two strings are anagrams
- Uses character frequency counting
- **Time Complexity:** O(n), **Space Complexity:** O(1)

### 8. Sort Characters by Frequency
**Link:** https://leetcode.com/problems/sort-characters-by-frequency/
- Sort characters in a string by frequency in descending order
- Uses Counter and sorting
- **Time Complexity:** O(n log n), **Space Complexity:** O(n)

### 9. Maximum Nesting Depth of Parentheses
**Link:** https://leetcode.com/problems/maximum-nesting-depth-of-the-parentheses/
- Find the maximum nesting depth of parentheses
- Tracks current depth and maximum depth
- **Time Complexity:** O(n), **Space Complexity:** O(1)

### 10. Roman to Integer
**Link:** https://leetcode.com/problems/roman-to-integer/
- Convert Roman numeral string to integer
- Handles subtraction cases (IV, IX, XL, etc.)
- **Time Complexity:** O(n), **Space Complexity:** O(1)

### 11. Count Number of Substrings with K Distinct Characters
**Link:** https://www.geeksforgeeks.org/problems/count-number-of-substrings4528/1
- Count substrings with exactly K distinct characters
- Uses sliding window technique with atMostK helper function
- **Time Complexity:** O(n), **Space Complexity:** O(K)

## 🚀 How to Run

### Python Solutions
Each Python file can be run independently and includes test cases:

```bash
# Run individual Python solution
python 01_remove_outermost_parentheses.py

# Run all Python solutions
python 01_remove_outermost_parentheses.py
python 02_reverse_words_in_string.py
python 03_largest_odd_number_in_string.py
# ... and so on
```

### C++ Solutions
Each C++ file can be compiled and run:

```bash
# Compile and run individual C++ solution
g++ -o solution 01_remove_outermost_parentheses.cpp
./solution

# Or compile with C++11 standard
g++ -std=c++11 -o solution 01_remove_outermost_parentheses.cpp
./solution

# On Windows (PowerShell)
g++ -o solution.exe 01_remove_outermost_parentheses.cpp
./solution.exe
```

## 📝 File Structure

Each solution file (both Python and C++) contains:
1. **Problem Description** - Link and brief explanation
2. **Pseudocode** - Detailed algorithm steps
3. **Solution Class** - Main implementation
4. **Test Cases** - Multiple test cases with expected outputs in main function
5. **Complexity Analysis** - Time and space complexity

### Language-Specific Features

**Python Files:**
- Uses Python 3 syntax
- Leverages built-in data structures (dict, Counter, etc.)
- Clean, Pythonic implementations

**C++ Files:**
- Uses STL containers (unordered_map, vector, string)
- Compiled with g++ compiler
- Efficient memory management

## 🧠 Key Concepts Covered

- String manipulation and traversal
- Two-pointer technique
- Sliding window algorithm
- Hash maps and frequency counting
- Parentheses balance tracking
- Greedy algorithms
- Sorting and comparison

## 📚 Learning Outcomes (CO Mapping)
## 📅 Assignment Details

- **Assignment:** SPA2 (Strings Concept)
- **Submission Date:** As per course schedule
- **Languages:** Python 3 and C++

## 📦 Total Files

- 11 Python solution files (.py)
- 11 C++ solution files (.cpp)
- 1 README documentation file
- **Total: 23 files**

---

**Note:** All solutions include pseudocode as required and have been tested with multiple test cases. The implementations focus on clarity, efficiency, and best practices in both Python and C++.
Course: Design and Analysis of Algorithms (DAA)  
Semester: 5

## 📅 Assignment Details

- **Assignment:** SPA2 (Strings Concept)
- **Submission Date:** As per course schedule
- **Language:** Python 3

---

**Note:** All solutions include pseudocode as required and have been tested with multiple test cases. The implementations focus on clarity, efficiency, and best practices.
