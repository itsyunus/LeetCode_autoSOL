"""
3884. First Matching Character From Both Ends
Difficulty: Easy
Runtime: 0 ms
Memory: 8.8 MB
Solved: 2026-12-04T16:21:13.697091+00:00
"""

#include <string>

class Solution {
public:
    int firstMatchingIndex(std::string s) {
        int n = s.length();
        for (int i = 0; i < n; ++i) {
            if (s[i] == s[n - 1 - i]) {
                return i;
            }
        }
        return -1;
    }
};