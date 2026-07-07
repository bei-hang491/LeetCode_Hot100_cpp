/*
 * @lc app=leetcode.cn id=575 lang=cpp
 *
 * [575] 分糖果
 */

// @lc code=start
class Solution {
public:
    int distributeCandies(vector<int>& candyType) {
        int n=candyType.size(); 
        unordered_set<int> s(candyType.begin(),candyType.end());
        int res=min(n/2,(int)s.size());
        return res;
    }
};
// @lc code=end

// min 函数无法确定参数类型。错误信息显示 min(n/2, s.size()) 中的两个参数类型不一致：
// 一个是 int（n/2），另一个是 size_type（s.size() 返回的无符号长整型）。
//s.size() 的类型是 size_t（通常是 unsigned long）