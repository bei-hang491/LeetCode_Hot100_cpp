/*
 * @lc app=leetcode.cn id=56 lang=cpp
 *
 * [56] 合并区间
 */

// @lc code=start
class Solution {
public:
    vector<vector<int>> merge(vector<vector<int>>& intervals) {
        vector<vector<int>> res;
        sort(intervals.begin(), intervals.end());
        for(int i=0;i<intervals.size();i++)
        {
            vector<int>temp=intervals[i];
            if(res.empty()==true)
            {
                res.push_back(temp);
            }
            if(res.back()[1]<temp[0])
            {
                res.push_back(temp);
            }
            else{
                res.back()[1]=max(res.back()[1],temp[1]);
            }
        }
        return res;
        
    }
};
// @lc code=end

