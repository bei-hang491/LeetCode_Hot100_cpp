/*
 * @lc app=leetcode.cn id=31 lang=cpp
 *
 * [31] 下一个排列
 */

// @lc code=start
class Solution {
public:
    void nextPermutation(vector<int>& nums) {
        int n= nums.size();
        int i=n-2;
        // 步骤1: 从右往左找第一个nums[i] < nums[i+1]的位置
        // i是从右往左第一个可以增大的位置
        while(i>=0 &&nums[i]>=nums[i+1])
        {
            i--;
        }

        //找到这样的位置，i+1位置的数比i位置的数大
        if(i>=0)
        {
            int j=n-1;
            while(j>=0 && nums[j]<=nums[i])
            {
                j--;
            }
            swap(nums[i],nums[j]);
        }
        //反转i+1到末尾的部分
        reverse(nums.begin()+i+1,nums.end());
    }
};
// @lc code=end

