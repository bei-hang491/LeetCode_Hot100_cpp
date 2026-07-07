/*
 * @lc app=leetcode.cn id=152 lang=cpp
 *
 * [152] 乘积最大子数组
 */

// @lc code=start
class Solution {
public:
    int maxProduct(vector<int>& nums) {
        vector<vector<int>> dp(nums.size(), vector<int>(nums.size()));
        int ans=INT_MIN;
        for(int i=0;i<nums.size();i++)
        {
            ans=max(ans,nums[i]);
            dp[0][i]=nums[i];
            
        }
        for(int i=1;i<nums.size();i++)
        {
            for(int j=0;j<nums.size()-i;j++)
            {
                ans=max(ans,dp[i-1][j]*dp[0][i+j]);
                dp[i][j]=dp[i-1][j]*dp[0][i+j];
            }
        }
        return ans;
    }
};
// @lc code=end

