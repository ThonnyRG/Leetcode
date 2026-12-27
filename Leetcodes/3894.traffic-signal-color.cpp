/*
 * @lc app=leetcode id=3894 lang=cpp
 *
 * [3894] Traffic Signal Color
 */

// @lc code=start
class Solution
{
public:
    string trafficSignal(int timer)
    {
        if (timer <= 90 && timer > 30)
            return "Red";
        if (timer == 30)
            return "Orange";
        if (timer == 0)
            return "Green";

        return "Invalid";
    }
};
// @lc code=end
