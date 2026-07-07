/*
 * @lc app=leetcode.cn id=57 lang=cpp
 *
 * [57] 插入区间
 */

// @lc code=start
class Solution {
public:
    vector<vector<int>> insert(vector<vector<int>>& intervals, vector<int>& newInterval) {
        vector<vector<int>> ans;
        bool inserted = false;  // 标记新区间是否已经插入
        
        for(int i = 0; i < intervals.size(); i++) {
            vector<int> temp = intervals[i];
            
            // 情况1：当前区间在新区间之前，无重叠
            if(temp[1] < newInterval[0]) {
                ans.push_back(temp);
            }
            // 情况2：当前区间在新区间之后，无重叠
            else if(temp[0] > newInterval[1]) {
                // 如果新区间还没有插入，先插入新区间
                if(!inserted) {
                    ans.push_back(newInterval);
                    inserted = true;
                }
                ans.push_back(temp);
            }
            // 情况3：当前区间与新区间有重叠，需要合并
            else {
                // 合并区间
                newInterval[0] = min(newInterval[0], temp[0]);
                newInterval[1] = max(newInterval[1], temp[1]);
            }
        }
        
        // 如果遍历完所有区间后新区间还没有插入，说明新区间应该放在最后
        if(!inserted) {
            ans.push_back(newInterval);
        }
        
        return ;
    }
};
// @lc code=end

