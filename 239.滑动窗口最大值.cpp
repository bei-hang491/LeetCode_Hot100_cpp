/*
 * @lc app=leetcode.cn id=239 lang=cpp
 *
 * [239] 滑动窗口最大值
 */

// @lc code=start
class Solution {
public:
    vector<int> maxSlidingWindow(vector<int>& nums, int k) {
        vector<int>result;
        deque<int>q;

        //单调双端队列
        for(int i=0;i<nums.size();i++)
        {
            // 1. 移除队列中超出窗口范围的索引
            // 当前窗口范围是 [i-k+1, i]，所以索引小于 i-k+1 的都应该移除
           
            while(!q.empty()&&q.front()<i-k+1)
            {
                q.pop_front();
            }
            // 2. 维护单调递减性质
            // 如果当前元素大于等于队尾索引对应的元素，则移除队尾
            while(!q.empty()&&nums[q.back()]<=nums[i])
            {
                q.pop_back();
            }
            // 3. 将当前元素的索引加入队列
            q.push_back(i);

            if(i>=k-1)
            {
                result.push_back(nums[q.front()]);
            }
        }
        return result;

    }
};
// @lc code=end

