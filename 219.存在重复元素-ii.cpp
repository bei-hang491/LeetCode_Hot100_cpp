/*
 * @lc app=leetcode.cn id=219 lang=cpp
 *
 * [219] 存在重复元素 II
 */

// @lc code=start
class Solution {
public:
    bool containsNearbyDuplicate(vector<int>& nums, int k) {
        unordered_map<int,int> m;
        for(int i=0;i<nums.size();i++)
        {
//             必须保持原有顺序：

// 先检查是否存在满足条件的重复元素
// 后更新当前元素的最新位置
// 这样才能正确判断数组中是否存在距离不超过 k 的重复元素。
            if(m.find(nums[i])!=m.end() && i - m[nums[i]] <= k)
            {
                return true;
            }
            m[nums[i]]=i;
        }
        return false;
    }
};
// @lc code=end

