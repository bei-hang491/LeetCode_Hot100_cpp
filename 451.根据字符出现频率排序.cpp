/*
 * @lc app=leetcode.cn id=451 lang=cpp
 *
 * [451] 根据字符出现频率排序
 */

// @lc code=start
class Solution {
public:
    string frequencySort(string s) {
        unordered_map<char,int>count;
        for(char c:s)
        {
            count[c]++;
        }
        vector<pair<int,char>> res;
        for(auto c=count.begin();c!=count.end();c++)
        {
            res.push_back({c->second,c->first});
        }
        sort(res.begin(),res.end(),greater<pair<int,char>>());
        string ans="";
        for(auto c:res)
        {
            ans+=string(c.first,c.second);
        }
        return ans;
        
    }
};
// @lc code=end

