/*
 * @lc app=leetcode.cn id=70 lang=cpp
 *
 * [70] 爬楼梯
 */

// @lc code=start
class Solution {
public:
    // int climbStairs(int n) {
    //     Map<int,int>pMap = new HashMap();
    //     if(n==1) return 1;
    //     else if(n==2) return 2;
    //     else return climbStairs(n-1)+climbStairs(n-2);
    // }

    int climbStairs(int n) {
        if (n <= 2) return n;
        
        vector<int> dp(n+1, 0);
        dp[1] = 1;
        dp[2] = 2;
        
        for (int i = 3; i <= n; i++) {
            dp[i] = dp[i-1] + dp[i-2];
        }
        
        return dp[n];
    }
};
// @lc code=end

