/*
 * @lc app=leetcode.cn id=401 lang=cpp
 *
 * [401] 二进制手表
 */

// @lc code=start
class Solution {
public:
    vector<string> readBinaryWatch(int turnedOn) {
        vector<string> result;
        
        // 穷举所有可能的时间组合
        // 小时范围：0-11
        // 分钟范围：0-59
        for (int hour = 0; hour < 12; hour++) {
            for (int minute = 0; minute < 60; minute++) {
                // 计算当前时间需要的LED数量
                int ledCount = countBits(hour) + countBits(minute);
                
                // 如果LED数量等于要求的数量
                if (ledCount == turnedOn) {
                    // 格式化时间字符串
                    string time = to_string(hour) + ":";
                    if (minute < 10) {
                        time += "0";  // 分钟补前导0
                    }
                    time += to_string(minute);
                    result.push_back(time);
                }
            }
        }
        
        return result;
    }
    
private:
    // 计算一个数字二进制表示中1的个数
    int countBits(int num) {
        int count = 0;
        while (num > 0) {
            //num & 1 会检查 num 的最低位（最右边一位）是否为1
            count += num & 1;  // 检查最低位是否为1
            //num >>= 1 等价于 num = num >> 1
            // 将 num 的二进制表示向右移动一位，相当于除以2
            num >>= 1;         // 右移一位
        }
        return count;
    }
    
};
// @lc code=end

