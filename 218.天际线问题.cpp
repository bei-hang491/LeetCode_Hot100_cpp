/*
 * @lc app=leetcode.cn id=218 lang=cpp
 *
 * [218] 天际线问题
 */

// @lc code=start
class Solution {
public:
    vector<vector<int>> getSkyline(vector<vector<int>>& buildings) {
        vector<pair<int,int>>events;
        for(const auto& b:buildings)
        {
            events.push_back({b[0],-b[2]});
            events.push_back()
        }
    }
};
// @lc code=end

