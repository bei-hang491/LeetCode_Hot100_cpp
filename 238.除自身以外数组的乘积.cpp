// /*
//  * @lc app=leetcode.cn id=238 lang=cpp
//  *
//  * [238] 除自身以外数组的乘积
//  */

// @lc code=start
// class Solution {
// public:
//     vector<int> productExceptSelf(vector<int>& nums) {
//         int n=nums.size();
//         vector<int> ans(n,1);
//         for(int i=0;i<n;i++)
//         {
//             for(int j=0;j<n;j++)
//             {
//                 if(i!=j)
//                 {
//                     ans[i]*=nums[j];
//                 }
//             }
//         }
//         return ans;
//     }
// };




// 优化解法：前后缀分解法
//核心思路：对于位置i,结果等于左边所有数的乘积*右边左右数的乘积 妙啊
class Solution {
public:
    vector<int> productExceptSelf(vector<int>& nums)
    {
        int n=nums.size();
        vector<int> left(n,1);
        vector<int> right(n,1);
        vector<int> ans(n,1);
        for(int i=1;i<n;i++)
        {
            left[i]=left[i-1]*nums[i-1];
        }
        for(int i=n-2;i>=0;i--)
        {
            right[i]=right[i+1]*nums[i+1];
        }
        for(int i=0;i<n;i++)
        {
            ans[i]=left[i]*right[i];
        }
        return ans;
    
    }

};
// @lc code=end

