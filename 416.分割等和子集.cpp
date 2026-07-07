/*
 * @lc app=leetcode.cn id=416 lang=cpp
 *
 * [416] 分割等和子集
 */

// @lc code=start
class Solution {
public:
    bool canPartition(vector<int>& nums) {
        sort(nums.begin(),nums.end());
        int sum=accumulate(nums.begin(),nums.end(),0);
        if(sum%2!=0) return false;
        int target=sum/2;
        vector<int> dp(target+1,0);
        for(int num:nums)
        {
            for(int j=target;j>=num;j--)
            {
                dp[j]=max(dp[j],dp[j-num]+num);
            }
        }
        return dp[target]==target;
    }
};
// @lc code=end
//先排序后选择这样的做法不可行，例如：1、2、3、4；
//本质问题是考虑所有子集问题；


// 数字值  ↔  物品重量  ↔  物品价值
//   3     ↔     3     ↔     3
//   5     ↔     5     ↔     5
//   7     ↔     7     ↔     7
// 关键理解
// 在分割等和子集问题中：

// "重量" 代表：选择这个数字会占用多少"和的额度"
// "价值" 代表：选择这个数字能贡献多少"和的价值"
// 由于我们希望恰好达到目标和，所以：

// 占用的额度 = 贡献的价值 = 数字本身
