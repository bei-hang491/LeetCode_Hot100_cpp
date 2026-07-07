/*
 * @lc app=leetcode.cn id=214 lang=cpp
 *
 * [214] 最短回文串
 * 
 * 关键思路是要确定最短回文子串
 */

// @lc code=start
class Solution {
public:
    string shortestPalindrome(string s) {
        if (s.empty()) return s;
        string rev;
        int maxLen=0;
        for(int i = s.length()-1;i>=0;i--)
        {
            rev+=s[i];
        }
        for(int i=s.length()-1;i>=0;i--)
        {
            if(inPalindrome(s,0,i))
            {
                maxLen=i;
                break;
            }
        }
        string suffix = s.substr(maxLen + 1);    // 提取子串
        reverse(suffix.begin(), suffix.end());    // 反转子串
        return suffix + s;    

    
    }
    bool inPalindrome(string s,int start,int end)
    {
        while(start<end)
        {
            if(s[start]!=s[end])
                return false;
            start++;
            end--;
        }
        return true;
    }
};
// @lc code=end

