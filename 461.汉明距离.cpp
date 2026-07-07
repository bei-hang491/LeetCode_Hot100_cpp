/*
 * @lc app=leetcode.cn id=461 lang=cpp
 *
 * [461] 汉明距离
 */

// @lc code=start
class Solution {
public:
    int hammingDistance(int x, int y) {
        int xorResult = x ^ y;
        int distance = 0;
        while (xorResult) {
            distance++;
            xorResult &= (xorResult - 1);
        }
    }
};
// @lc code=end

