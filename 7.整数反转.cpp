/*
 * @lc app=leetcode.cn id=7 lang=cpp
 *
 * [7] 整数反转
 */

// @lc code=start
class Solution {
public:
    int reverse(int x) {
        // vector<int> res;
        // bool flag = false;
        // if (x < 0) {
        //     flag = true;
        //     x = -x;
        // }
        // while (x) {
        //     res.push_back(x % 10);
        //     x /= 10;
        // }
        // int ans = 0;
        // for (int i = 0; i < res.size(); i++) {
        //     // if (ans > (INT_MAX - res[i]) / 10) return 0;
        //     ans = ans * 10 + res[i];
        // }
        // return flag ? -ans : ans;

        long long ans = 0;
        while (x) {
            if (ans > INT_MAX / 10 ||ans<INT_MIN/10) return 0;
            ans = ans * 10 + x % 10;
            x /= 10;
        }
        return ans;
    }
};
// @lc code=end

