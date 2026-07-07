/*
 * @lc app=leetcode.cn id=15 lang=cpp
 *
 * [15] 三数之和
 */

// @lc code=start
class Solution {
public:
    vector<vector<int>> threeSum(vector<int>& nums) {
        sort(nums.begin(), nums.end());
        vector<vector<int>> res;
        
        for(int i = 0; i < nums.size(); i++)
        {
            if(i > 0 && nums[i] == nums[i-1]) continue;
            for(int j = i + 1; j < nums.size(); j++)
            {
                int k = nums.size() - 1;
                while(j < k && nums[k] == nums[k-1])
                {
                    k--;
                    if(nums[i] + nums[j] + nums[k] == 0)
                    {
                        res.push_back({nums[i], nums[j], nums[k]});
                    }

                    k--;
                }
    
        }


        
    }
    return res;
}
};
// @lc code=end

