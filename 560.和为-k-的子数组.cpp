/*
 * @lc app=leetcode.cn id=560 lang=cpp
 *
 * [560] 和为 K 的子数组
 */

// @lc code=start
class Solution {
public:
    // int subarraySum(vector<int>& nums, int k) {
    //     int count =0;
    //     int n=nums.size();
    //     for(int i=0;i<n;i++)
    //     {
    //         int sum=0;
    //         for(int j=i;j<n;j++)
    //         {
    //             sum+=nums[j];
    //             if(sum==k)
    //             {
    //                 count++;
    //             }
    //         }
    //     }
    //     return count;
    // }


    int subarraySum(vector<int>& nums,int k)
    {
        //子数组是数组中元素的连续非空序列。
        int count =0;
        int prefix_sum=0;
        unordered_map<int,int>prefixSumCount; //key:前缀和的值 value:前缀和出现的次数
        prefixSumCount[0]=1; //空前缀的和为0，出现1次

        for(int num:nums)
        {
            prefix_sum+=num;

            //用
            if(prefixSumCount.find(prefix_sum-k)!=prefixSumCount.end())
            {
                count+=prefixSumCount[prefix_sum-k];
            }
            prefixSumCount[prefix_sum]++;
        }
        return count;
    }
};
// @lc code=end

