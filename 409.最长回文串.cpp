/*
 * @lc app=leetcode.cn id=409 lang=cpp
 *
 * [409] 最长回文串
 */

// @lc code=start
class Solution {
public:
    int longestPalindrome(string s) {
        unordered_map<char,int> m;
        int n=s.size();
        bool flag=false;
        for(int i=0;i<n;i++){
            m[s[i]]++;
        }
        int ou=0,ji=0;
        for(auto i:m){
            if(i.second%2==0){
                ou+=i.second;
            }
            else{
                ji+=(i.second-1);
                flag=true;
            }
        }
        if(flag) ji+=1;
        return ou+ji;
        
    }
};
// @lc code=end