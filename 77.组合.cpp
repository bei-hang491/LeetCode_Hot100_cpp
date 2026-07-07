/*
 * @lc app=leetcode.cn id=77 lang=cpp
 *
 * [77] 组合
 */

// @lc code=start
class Solution {
public:
    vector<vector<int>> combine(int n, int k) {
        vector<vector<int>> res;
        vector<int> current;
        backtrack(res, current, n, k, 1);

        return res;
    }
    void backtrack(vector<vector<int>>& res, vector<int>& current, int n, int k, int start) {
        if (current.size() == k) {
            res.push_back(current);
            return;
        }

        for (int i = start; i <= n; i++) {
            current.push_back(i);
            backtrack(res, current, n, k, i + 1);
            current.pop_back();
        }
    }
};
// @lc code=end

