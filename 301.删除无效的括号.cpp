/*
 * @lc app=leetcode.cn id=301 lang=cpp
 *
 * [301] 删除无效的括号
 */

// @lc code=start
class Solution {
public:
    vector<string> removeInvalidParentheses(string s) {
        vector<string> result;
        if(s.empty()==true)
        {
            return {""};
        }
        queue<string> q;
        unordered_set<string> visited;
        q.push(s);
        visited.insert(s);

        bool found =false;
        while(!q.empty())
        {
            int size =q.size();
            for(int i=0;i<size;i++)
            {
                string cur=q.front();
                q.pop();

                if(isValid(cur))
                {
                    result.push_back(cur);
                }
            }
        }
        
    }
};
// @lc code=end

