/*
 * @lc app=leetcode.cn id=217 lang=cpp
 *
 * [217] 存在重复元素
 */

// @lc code=start
class Solution {
public:
    bool containsDuplicate(vector<int>& nums) {
        unordered_map<int,int> m;
        for(int num:nums)
        {
            m[num]++;
            if(m[num]>1) return true;
        }
        return false;
        
    }
};
// @lc code=end

