/*
 * @lc app=leetcode.cn id=121 lang=cpp
 *
 * [121] 买卖股票的最佳时机
 */

// @lc code=start
class Solution {
public:
    int maxProfit(vector<int>& prices) {
        //超时了
        // int max_profit = 0;
        // for(int i = 0; i < prices.size() - 1; i++)
        // {
        //     for(int j = i + 1; j < prices.size(); j++)
        //     {
        //         if(prices[j] > prices[i])
        //         {
        //             max_profit = max(max_profit, prices[j] - prices[i]);
        //         }
        //     }
        // }
        // return max_profit;
        if (prices.empty()) return 0;
        
        int min_price = prices[0];    // 记录到目前为止的最低价格
        int max_profit = 0;           // 记录最大利润
        
        for (int i = 1; i < prices.size(); i++) {
            if (prices[i] < min_price) {
                min_price = prices[i];  // 更新最低价格
            } else {
                max_profit = max(max_profit, prices[i] - min_price);  // 更新最大利润
            }
        }
        
        return max_profit;
    }
};
// @lc code=end

