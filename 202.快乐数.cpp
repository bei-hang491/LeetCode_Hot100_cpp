/*
 * @lc app=leetcode.cn id=202 lang=cpp
 *
 * [202] 快乐数
 */

// @lc code=start
class Solution {
public:
    bool isHappy(int n) {

        //增加数组用于检测是否能结束循环
        unordered_set<int> seen;
        while(n != 1)
        {
            if(seen.find(n)!=seen.end())
            {
                return false;
            }
            seen.insert(n);
            vector<int> vis;
            while(n >0)
            {
                vis.push_back(n % 10);  // 获取最后一位数字
                n = n / 10;  
            }
            int temp=0;
            for(int i = 0; i < vis.size(); i++)
            {
                
                temp += vis[i] * vis[i];
            }
            n=temp;
        }
        return true;

        
    }
};
// @lc code=end

