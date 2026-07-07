/*
 * @lc app=leetcode.cn id=123 lang=cpp
 *
 * [123] 买卖股票的最佳时机 III
 */

// @lc code=start
class Solution {
public:
    int maxProfit(vector<int>& prices) {
        int max_profit = 0;
        int n = prices.size();
        
        // 只做一次交易的情况
        int min_price = prices[0];
        for (int i = 1; i < n; i++) {
            max_profit = max(max_profit, prices[i] - min_price);
            min_price = min(min_price, prices[i]);
        }
        
        // 做两次交易的情况
        for (int i = 0; i < n; i++) {        
            for (int j = i + 1; j < n; j++) { 
                int first_profit = prices[j] - prices[i];
                
                // 枚举第二次买入和卖出的时间
                for (int k = j + 1; k < n; k++) {     
                    for (int l = k + 1; l < n; l++) { 
                        int second_profit = prices[l] - prices[k];
                        max_profit = max(max_profit, first_profit + second_profit);
                    }
                }
            }
        }
        
        return max_profit;
        
    }
};
// @lc code=end

