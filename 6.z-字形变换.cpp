/*
 * @lc app=leetcode.cn id=6 lang=cpp
 *
 * [6] Z 字形变换
 */

// @lc code=start
class Solution {
public:
    string convert(string s, int numRows) {
        string res;
        if(numRows==1) return s;
        int cyclelen=2*numRows-2;
        for(int i=0;i<numRows;i++)
        {
            for(int j=i;j<s.size();j+=cyclelen)
            {
                res+=s[j];
                if(i!=0&&i!=numRows-1&&j+cyclelen-2*i<s.size())
                    res+=s[j+cyclelen-2*i];
            }
        }
        return res;
    }
};
// @lc code=end

