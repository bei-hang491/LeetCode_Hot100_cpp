/*
 * @lc app=leetcode.cn id=455 lang=cpp
 *
 * [455] 分发饼干
 */

// @lc code=start
class Solution {
public:
    int findContentChildren(vector<int>& g, vector<int>& s) {

        //超时
        // sort(g.begin(),g.end());
        // sort(s.begin(),s.end());
        // int result = 0;
        // for(int i = 0; i < g.size(); i++)
        // {
        //     for(int j=0;j<s.size();j++)
        //     {
        //         if(g[i]<=s[j])
        //         {
        //             s.erase(s.begin()+j);
        //             result++;
        //             break;
        //         }
                
        //     }
        // }
        // return result;

        sort(g.begin(), g.end());
        sort(s.begin(), s.end());
        

        //使用双指针：饼干指针指向饼干数组，胃口指针指向胃口数组
        int i=0, j=0;
        while(i<g.size() && j<s.size())
        {
            if(g[i] <= s[j])
            {
                i++;
                j++;
            }
            else
            {
                j++;
            }
        }
        return i;
    }
};
// @lc code=end

