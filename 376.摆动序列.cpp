/*
 * @lc app=leetcode.cn id=376 lang=cpp
 *
 * [376] 摆动序列 很妙
 */

// @lc code=start
class Solution {
public:
    int wiggleMaxLength(vector<int>& nums) {
          int size=nums.size(), peak=1, valley=1;
        for(int i=1; i<size; ++i){
            //以上升结尾的最长序列 = 以前一个下降结尾的最长序列 + 1
                 if(nums[i]>nums[i-1]) peak = valley + 1;
            else if(nums[i]<nums[i-1]) valley = peak + 1;
        }
        return max(peak , valley );
        
    }
};
// @lc code=end

