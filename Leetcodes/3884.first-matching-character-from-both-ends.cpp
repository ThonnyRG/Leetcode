/*
 * @lc app=leetcode id=3884 lang=cpp
 *
 * [3884] First Matching Character From Both Ends
 */

// @lc code=start
class Solution {
public:
    int firstMatchingIndex(string s) {
        int n = s.size();

        for (int i = 0; i < n; ++i) {
            if (s[i] == s[n - 1 - i]) {
                return i;
            }
        }
        return -1;
    }
};
// @lc code=end

