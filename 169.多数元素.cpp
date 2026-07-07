/*
 * @lc app=leetcode.cn id=169 lang=cpp
 *
 * [169] 多数元素
 */

// @lc code=start
class Solution {
public:
    int majorityElement(vector<int>& nums) {
        int shuliang=nums.size()/2;
        unordered_map<int,int> count;
        for(auto num:nums)
        {
            count[num]++;
            if(count[num]>shuliang)
                return num;
        }
        return -1;
    }
};
// @lc code=end

