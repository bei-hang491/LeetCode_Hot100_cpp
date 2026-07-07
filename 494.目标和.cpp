/*
 * @lc app=leetcode.cn id=494 lang=cpp
 *
 * [494] 目标和
 */

// @lc code=start
class Solution {
public:
    int findTargetSumWays(vector<int>& nums, int target) {
// P = 选择加号的数字之和（正数集合）
// N = 选择减号的数字之和（负数集合，注意这里N是正值）
// sum = 数组所有数字之和（所有数字绝对值之和）
// target = 最终目标和
// 建立方程组
// 根据题意可以建立两个等式：

// P - N = target    // 最终结果等于目标值
// P + N = sum       // 正数和加负数绝对值和等于总和
// 求解过程
// 将两个方程相加：

// (P - N) + (P + N) = target + sum
// 2P = target + sum
// P = (target + sum) / 2
        int sum=accumulate(nums.begin(),nums.end(),0);
        if(abs(target)>sum || (sum+target)%2!=0) return 0;

        int p=(sum+target)/2;
        // 如何计算选出和为P的方案数。
        // dp[i]表示有多少种方法可以得到i
        vector<int> dp(p+1,0);
        dp[0]=1;

        for(int num :nums)
        {
            for(int j=p;j>=num;j--)
            {
                dp[j]+=dp[j-num];
            }
        }
        return dp[p];
    }
};
// @lc code=end

