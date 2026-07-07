/*
 * @lc app=leetcode.cn id=581 lang=cpp
 *
 * [581] 最短无序连续子数组
 */

// @lc code=start
class Solution {
public:
    int findUnsortedSubarray(vector<int>& nums) {
        vector<int> sorted_nums =nums;
        sort(sorted_nums.begin(),sorted_nums.end());
        int left = nums.size()-1,right = 0;
        for(int i=0;i<nums.size();i++)
        {
            if(nums[i]!=sorted_nums[i])
            {
                left=min(left,i);
                right=max(right,i);
            }
        }
        return right-left>=0?right-left+1:0;
        
    }
};
// @lc code=end

