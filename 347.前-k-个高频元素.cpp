/*
 * @lc app=leetcode.cn id=347 lang=cpp
 *
 * [347] 前 K 个高频元素
 */

// @lc code=start
class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        unordered_map<int,int>count;
        for(int num:nums)
        {
            count[num]++;
        }
        int max_count=0;
        vector<pair<int,int>> res;
        for(auto it=count.begin();it!=count.end();it++)
        {
            res.push_back({it->second,it->first});
        }
        sort(res.begin(),res.end(),greater<pair<int,int>>());
        vector<int>ans;
        for(int i=0;i<k;i++)
        {
            ans.push_back(res[i].second);
        }
        return ans;
    }
};
// @lc code=end

