/*
 * @lc app=leetcode.cn id=747 lang=cpp
 *
 * [747] 至少是其他数字两倍的最大数
 */

// @lc code=start
class Solution {
public:
    int dominantIndex(vector<int>& nums) {
        int max_index = 0;
        int i=0;
        for(i = 0; i < nums.size(); i++){
            if(nums[i] > nums[max_index]){
                max_index = i;
            }
        }

        for(int j=0;j<nums.size();j++)
        {
            if(nums[j] != nums[max_index] && nums[j] * 2 > nums[max_index])
            {
                return -1;
            }
        }
        return max_index;
        
        
    }
};
// @lc code=end

