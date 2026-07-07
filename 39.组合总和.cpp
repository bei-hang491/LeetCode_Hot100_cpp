/*
 * @lc app=leetcode.cn id=39 lang=cpp
 *
 * [39] 组合总和
 */

// @lc code=start
class Solution {
public:
    vector<vector<int>>res;



};
// @lc code=end


// 题目	能否重复使用	去重方式
// 电话号码组合	每个位置独立	index 递增
// 全排列	不能重复	used 数组
// 组合总和	可以重复	start 索引
// 为什么用 start 索引？
// 避免重复组合：
//   [2,2,3] ✓
//   [2,3,2] ✗ (和上面重复)
//   [3,2,2] ✗ (和上面重复)

// 解决方法：每次从当前位置或之后选，不回头选前面的