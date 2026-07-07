/*
 * @lc app=leetcode.cn id=1052 lang=cpp
 *
 * [1052] 爱生气的书店老板
 */

// @lc code=start
class Solution {
public:
    int maxSatisfied(vector<int>& customers, vector<int>& grumpy, int minutes) {
        int sum=0;
        
        for(int i=0;i<customers.size();i++)
        {
            if(grumpy[i]==0)
            {
                sum+=customers[i];
            }
        }
       //使用滑动窗口
       //初始化第一个滑动窗口

       int max_extra=0;
       for(int i=0;i<customers.size()-minutes+1;i++)
       {
        int extra=0;
          for(int j=i;j<i+minutes;j++)
          {
              if(grumpy[j]==1)
              {
                  extra+=customers[j];
              }
          }
          max_extra=max(max_extra,extra);
              
       }
       
       return max_extra=max_extra+sum;

    }
};
// @lc code=end

