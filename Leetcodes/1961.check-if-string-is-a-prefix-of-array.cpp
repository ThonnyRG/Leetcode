/*
 * @lc app=leetcode id=1961 lang=cpp
 *
 * [1961] Check If String Is a Prefix of Array
 */

// @lc code=start
class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        int n = words.size();

        string prefix = "";
        for (int i = 0; i < n; i++) {
            prefix += words[i];
            if (prefix == s) {
                return true;
            }
            if (prefix.size() > s.size()) {
                return false;
            }
        }
        return false;
    }
};
// @lc code=end

