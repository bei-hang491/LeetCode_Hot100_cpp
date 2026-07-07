/*
 * @lc app=leetcode.cn id=322 lang=cpp
 *
 * [322] 零钱兑换
 */

// @lc code=start
class Solution {
public:
    int coinChange(vector<int>& coins, int amount) {
        int n=coins.size();
        vector<int> dp(amount+1,amount+1);

        // dp[i]：凑成金额 i 所需的最少硬币数（当前最优解）

        // dp[i - coin] + 1：使用当前硬币 coin 的方案

        // dp[i - coin]：凑成金额 i - coin 所需的最少硬币数+ 1：再加上当前这枚硬币
        dp[0]=0;
        for(int i=1;i<=amount;i++)
        {
            for(int j=0;j<n;j++)
            {
                if(coins[j]<=i)
                {
                    dp[i]=min(dp[i],dp[i-coins[j]]+1);
                }
            }
        }
        return dp[amount]==amount+1?-1:dp[amount];
    }
};
// @lc code=end

