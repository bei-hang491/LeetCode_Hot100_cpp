/*
 * @lc app=leetcode.cn id=438 lang=cpp
 *
 * [438] 找到字符串中所有字母异位词
 */

// @lc code=start
class Solution {
public:
    vector<int> findAnagrams(string s, string p) {
        vector<int>res;
        int n=s.size();
        int m=p.size();
        if(n<m) return res;
        for(int i=0;i<=n-m;i++)
        {
            if(check(s.substr(i,m),p))
            {
                res.push_back(i);
            }
        }
        return res;
    }

    //字母异位词是指由相同字母以不同或相同顺序重新排列形成的字符串。
    bool check(string s,string p)
    {
        int n=s.size();
        int m=p.size();
        if(n!=m) return false;
        vector<int> count(26,0);
        for(int i=0;i<n;i++)
        {
            count[s[i]-'a']++;
            count[p[i]-'a']--;
        }
        for(int i=0;i<26;i++)
        {
            if(count[i]!=0) return false;
        }
        return true;

           
    }
};
// @lc code=end

