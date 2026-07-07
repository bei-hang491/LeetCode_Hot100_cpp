/*
 * @lc app=leetcode.cn id=67 lang=cpp
 *
 * [67] 二进制求和
 */

// @lc code=start
class Solution {
public:
    string addBinary(string a, string b) {
        string res="";
        int carry=0;
        int i=a.size()-1;
        int j=b.size()-1;
        while(i>=0||j>=0||carry>0){
            int sum=carry;
            if(i>=0) sum+=a[i]-'0';
            if(j>=0) sum+=b[j]-'0';
            res=to_string(sum%2)+res;
            carry=sum/2;
            i--;
            j--;
        }

        return res;
    }
};
// @lc code=end

