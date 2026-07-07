/*
 * @lc app=leetcode.cn id=475 lang=cpp
 *
 * [475] 供暖器
 */

// @lc code=start
class Solution {
public:
    int findRadius(vector<int>& houses, vector<int>& heaters) {
        vector<int> redius;
        for(int i = 0; i < houses.size(); i++)
        {
            vector<int> dist;
            for(int j = 0; j < heaters.size(); j++)
            {
                dist.push_back(abs(houses[i] - heaters[j]));
            }
            sort(dist.begin(), dist.end());
            redius.push_back(dist[0]);
            
        }
        sort(redius.begin(), redius.end());
        return redius[redius.size() - 1];
    }
};
// @lc code=end

