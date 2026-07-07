/*
 * @lc app=leetcode.cn id=279 lang=cpp
 *
 * [279] 完全平方数
 */

// @lc code=start
class Solution {
public:
    int numSquares(int n) {
        vector<int> dp(n + 1, INT_MAX);
        dp[0] = 0;
        for(int i = 1; i <= n; i++)
        {
            for(int j = 1; j * j <= i; j++)
            {
                //组成数字 i 的最少完全平方数个数 = 组成数字 (i - j*j) 的最少个数 + 1（加上这个 j*j）
                //关键是要想到从一个数里减去最大的完全平方，在转移状态上加上这个1，
                dp[i] = min(dp[i], dp[i - j * j] + 1);
            }
        }
        return dp[n];
        
    }
};
// @lc code=end

