/*
 * @lc app=leetcode.cn id=66 lang=cpp
 *
 * [66] 加一
 */

// @lc code=start
class Solution {
public:
    vector<int> plusOne(vector<int>& digits) {
        int n = digits.size();
        int shishu=0;
        for(int i=n-1;i>=0;i--){
            if(digits[i]==9){
                digits[i]=0;
                shishu=1;
            }
            else{
                digits[i]++;
                shishu=0;
                break;
            }
        }
        
        
    }
};
// @lc code=end

