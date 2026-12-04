// Source: https://github.com/doocs/leetcode/blob/main/solution/3800-3899/3884.First%20Matching%20Character%20From%20Both%20Ends/Solution.cpp
// License: CC-BY-SA-4.0 (Doocs/leetcode)
class Solution {
public:
    int firstMatchingIndex(string s) {
        int n = s.size();
        for (int i = 0; i < n / 2 + 1; ++i) {
            if (s[i] == s[n - i - 1]) {
                return i;
            }
        }
        return -1;
    }
};