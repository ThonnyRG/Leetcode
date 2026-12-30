/*
 * @lc app=leetcode id=2053 lang=cpp
 *
 * [2053] Kth Distinct String in an Array
 */

// @lc code=start
class Solution {
public:
    string kthDistinct(vector<string>& arr, int k) {
        unordered_map<string, int> frequencyMap;
        
        for (const string& str : arr) {
            frequencyMap[str]++;
        }
        
        vector<string> distinctElements;
        
        for (const string& str : arr) {
            if (frequencyMap[str] == 1) {
                distinctElements.push_back(str);
            }
        }
        
        if (distinctElements.size() >= k) {
            return distinctElements[k - 1];
        } else {
            return "";
        }
        
    }
};


// @lc code=end

