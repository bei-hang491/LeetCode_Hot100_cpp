/*
 * @lc app=leetcode.cn id=1005 lang=cpp
 *
 * [1005] K 次取反后最大化的数组和
 */

// @lc code=start
class Solution {
public:
    int largestSumAfterKNegations(vector<int>& nums, int k) {
        sortByAbsDesc(nums);
        for(int i=0;i<nums.size()&&k>0;i++)
        {
            if(nums[i]<0)
            {
                nums[i]=-nums[i];
                k--;
            }
        }

        if(k%2==1)
        {
            //因为可以对同一个数操作
            nums[nums.size()-1]=-nums[nums.size()-1];
        }
        int sum=0;
        for(int i=0;i<nums.size();i++)
        {
            sum+=nums[i];
        }
        return sum;
    }
        void sortByAbsDesc(vector<int>& nums) {
        int n = nums.size();
        for (int i = 0; i < n - 1; i++) {
            for (int j = 0; j < n - 1 - i; j++) {
                // 如果前面元素的绝对值小于后面元素的绝对值，则交换
                if (abs(nums[j]) < abs(nums[j + 1])) {
                    swap(nums[j], nums[j + 1]);
                }
            }
        }
    }
};
// @lc code=end

