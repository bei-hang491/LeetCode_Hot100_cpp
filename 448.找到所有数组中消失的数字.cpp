/*
 * @lc app=leetcode.cn id=448 lang=cpp
 *
 * [448] 找到所有数组中消失的数字
 */

// @lc code=start
class Solution {
public:
    vector<int> findDisappearedNumbers(vector<int>& nums) {
        vector<int> res;
        sort(nums.begin(),nums.end());
        for(int i=1;i<=nums.size();i++)
        {
            if(!binary_search(nums.begin(),nums.end(),i))
            {
                res.push_back(i);
            }
        }
        return res;
    }
};
// @lc code=end


//原地标记法（最优空间复杂度）
class Solution {
public:
    vector<int> findDisappearedNumbers(vector<int>& nums) {
        vector<int> res;
        
        // 将每个数字对应的位置标记为负数
        for (int i = 0; i < nums.size(); i++) {
            int index = abs(nums[i]) - 1;  // 转换为0-based索引，每个数字 x 应该出现在索引 x-1 的位置上（因为数组索引从0开始）
            if (nums[index] > 0) {
                nums[index] = -nums[index];  // 标记为负数
            }
        }
        
        // 找出仍为正数的位置
        for (int i = 0; i < nums.size(); i++) {
            if (nums[i] > 0) {
                res.push_back(i + 1);  // 转换回1-based
            }
        }
        
        return res;
    }
};