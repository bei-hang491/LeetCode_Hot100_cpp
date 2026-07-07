/*
 * @lc app=leetcode.cn id=75 lang=cpp
 *
 * [75] 颜色分类
 */

// @lc code=start
class Solution {
public:
    void sortColors(vector<int>& nums) {
        unordered_map<int,int> count;
        for(int num:nums)
        {
            count[num]++;
        }
        int index=0;
        for(int i=0;i<=2;i++)
        {
            for(int j=0;j<count[i];j++)
            {
                nums[index++]=i;
            }
        }
       
        
    }
};
// @lc code=end

