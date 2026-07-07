/*
 * @lc app=leetcode.cn id=53 lang=cpp
 *
 * [53] 最大子数组和
 */

// @lc code=start
class Solution {
public:
    int maxSubArray(vector<int>& nums) {
        
        // int maxSum = INT_MIN;
        // for(int i = 0; i < nums.size(); i++)
        // {
        //     int sum = 0;
        //     for(int j = i; j < nums.size(); j++)
        //     {
        //         sum += nums[j];
        //         if(sum > maxSum)
        //         {
        //             maxSum = sum;
        //         }
        //     }
        // }
        // return maxSum;


        // int n = nums.size();
        // vector<vector<int>> dp(nums.size(), vector<int>(n, 0));
        // int maxSum = INT_MIN;

        // for(int i = 0; i < n; i++)
        // {
        //     dp[i][i] = nums[i];
        //     maxSum = max(maxSum, dp[i][i]);
        //     for(int j = i + 1; j < n; j++)
        //     {
        //         dp[i][j] = dp[i][j - 1] + nums[j];
        //         maxSum = max(maxSum, dp[i][j]);
        //     }
        // }
        // return maxSum;

        int maxSum = nums[0];
        int currentSum = nums[0];
        for(int i = 1; i < nums.size(); i++) {
            currentSum = max(nums[i], currentSum + nums[i]);
            maxSum = max(maxSum, currentSum);
        }
        
        return maxSum;
    }
};
// @lc code=end
//amazing 啊？哪个天才想出来的？
// Kadane's算法是一种用于解决最大子数组和问题的动态规划算法。这类问题的目标是在给定整数数组中找到一个连续的子数组，使其元素之和最大（数组含有负数）。

// 算法的核心思想是通过迭代数组的每个元素，维护两个变量来跟踪局部最优解和全局最优解。

// 以下是Kadane’s算法的详细步骤：

// 初始化：

// 令 maxEndingHere 表示在当前位置结束的最大子数组和，初始值为数组的第一个元素。
// 令 maxSoFar 表示全局最大子数组和，初始值也为数组的第一个元素。
// 迭代：

// 从数组的第二个元素开始迭代。

// 对于每个元素，计算在当前位置结束的最大子数组和：
// maxEndingHere = max(nums[i], maxEndingHere + nums[i]);
// 这表示要么继续当前子数组，要么从当前位置开始一个新的子数组。

// 更新全局最大子数组和：
// maxSoFar = max(maxSoFar, maxEndingHere);
// 如果在当前位置结束的子数组和大于全局最大和，更新全局最大和。

// 返回结果：

// 当迭代完成后，maxSoFar 中存储的即为最大子数组和。
// 复杂度：

// 时间复杂度：O(n)，其中 n 为 nums 数组的长度。我们只需要遍历一遍数组即可求得答案。
// 空间复杂度：O(1)。我们只需要常数空间存放若干变量。
// ————————————————
// 版权声明：本文为CSDN博主「感谢地心引力」的原创文章，遵循CC 4.0 BY-SA版权协议，转载请附上原文出处链接及本声明。
// 原文链接：https://blog.csdn.net/weixin_43764974/article/details/134513506

// 这是一个非常好的问题！让我详细解释一下为什么一个循环就能解决最大子数组和问题。

// ## 核心思想：Kadane算法

// 你提到的这个循环实现的是经典的 **Kadane算法**，它的核心思想是：

// ### 1. 状态定义

// - `currentSum`：以当前元素结尾的最大子数组和
// - `maxSum`：到目前为止找到的最大子数组和

// ### 2. 状态转移方程

// 对于每个位置 `i`，我们需要决定：
// - 是将 `nums[i]` 加入之前的子数组（`currentSum + nums[i]`）
// - 还是从 `nums[i]` 开始新的子数组

// ```
// currentSum = max(nums[i], currentSum + nums[i])
// ```

// ### 3. 具体例子演示

// 以数组 `[-2,1,-3,4,-1,2,1,-5,4]` 为例：

// | i | nums[i] | currentSum | maxSum | 说明 |
// |---|---------|------------|--------|------|
// | 0 | -2 | -2 | -2 | 初始化 |
// | 1 | 1 | max(1, -2+1)=1 | max(-2,1)=1 | 从1开始比接上-2更大 |
// | 2 | -3 | max(-3, 1+(-3))=-2 | max(1,-2)=1 | 接上前面的比较好 |
// | 3 | 4 | max(4, -2+4)=4 | max(1,4)=4 | 从4重新开始 |
// | 4 | -1 | max(-1, 4+(-1))=3 | max(4,3)=4 | 接上前面的 |
// | 5 | 2 | max(2, 3+2)=5 | max(4,5)=5 | 继续扩展 |
// | 6 | 1 | max(1, 5+1)=6 | max(5,6)=6 | 继续扩展 |
// | 7 | -5 | max(-5, 6+(-5))=1 | max(6,1)=6 | 继续扩展 |
// | 8 | 4 | max(4, 1+4)=5 | max(6,5)=6 | 继续扩展 |

// 最终结果是6，对应子数组 `[4,-1,2,1]`。

// ### 4. 为什么这样是正确的？
// key point:!!!!
// 关键在于理解 `currentSum` 的含义：**它始终表示以当前元素结尾的所有子数组中的最大和**。

// 对于位置 `i`，以 `nums[i]` 结尾的子数组有两种情况：
// 1. 只包含 `nums[i]` 本身
// 2. 包含 `nums[i]` 和前面的一些元素（即前面的最优解加上 `nums[i]`）

// 我们选择这两种情况中的较大值作为新的 `currentSum`。

// ### 5. 算法正确性保证

// 每次迭代后：
// - `currentSum` 都表示以当前元素结尾的最大子数组和
// - `maxSum` 记录了到目前为止所有子数组和的最大值

// 由于最大子数组必然以某个元素结尾，而我们考虑了以每个元素结尾的情况，所以一定能找到全局最优解。

// ### 6. 与DP的关系

// 这实际上是一种动态规划：
// - 状态：`dp[i]` 表示以 `nums[i]` 结尾的最大子数组和
// - 转移方程：`dp[i] = max(nums[i], dp[i-1] + nums[i])`
// - 由于只需要前一个状态，可以用一个变量 `currentSum` 代替整个DP数组

// 这就是为什么只需要一个循环就能解决问题的原因：我们不是在枚举所有可能的子数组，而是利用了问题的最优子结构特性，通过动态规划在一次遍历中就找到了答案。