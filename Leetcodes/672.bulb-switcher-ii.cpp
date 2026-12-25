/*
 * @lc app=leetcode id=672 lang=cpp
 *
 * [672] Bulb Switcher II
 */

// @lc code=start
#include <algorithm>
#include <bitset>
#include <unordered_set>

class Solution {
public:
    int flipLights(int n, int m) {
        std::unordered_set<int> seen;
        n = std::min(n, 6);
        int shift = std::max(0, 6 - n);

        for (int cand = 0; cand < 16; ++cand) {
            int bcount = static_cast<int>(std::bitset<4>(cand).count());

            if (bcount % 2 == m % 2 && bcount <= m) {
                int lights = 0;
                if ((cand >> 0) & 1) lights ^= 0b111111 >> shift;
                if ((cand >> 1) & 1) lights ^= 0b010101 >> shift;
                if ((cand >> 2) & 1) lights ^= 0b101010 >> shift;
                if ((cand >> 3) & 1) lights ^= 0b100100 >> shift;
                seen.insert(lights);
            }
        }
        return static_cast<int>(seen.size());
    }
};
// @lc code=end

