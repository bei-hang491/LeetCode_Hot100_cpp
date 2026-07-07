/*
 * @lc app=leetcode.cn id=213 lang=cpp
 *
 * [213] 打家劫舍 II
 */

// @lc code=start
class Solution {
public:

// 情况一：偷第一个房屋，不偷最后一个房屋（范围：nums[0] 到 nums[n-2]）
// 情况二：不偷第一个房屋，偷最后一个房屋（范围：nums[1] 到 nums[n-1]）
    int rob(vector<int>& nums) {
        vector<int> dp(nums.size(), 0);
        if(nums.size() == 0) return 0;
        if(nums.size() == 1) return nums[0];
        if(nums.size() == 2) return max(nums[0], nums[1]);
        dp[0]=nums[0];
        dp[1]=max(nums[0],nums[1]);
        for(int i=2;i<nums.size()-1;i++)
        {
            dp[i]=max(dp[i-1],dp[i-2]+nums[i]);
        }

        int res1=dp[nums.size()-2];
        dp[0]=0;
        dp[1]=nums[1];
        for(int i=2;i<nums.size();i++)
        {
            dp[i]=max(dp[i-1],dp[i-2]+nums[i]);
        }
        int res2=dp[nums.size()-1];
        return max(res1,res2);
    }
};
// @lc code=end

