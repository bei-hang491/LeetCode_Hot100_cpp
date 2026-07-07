/*
 * @lc app=leetcode.cn id=204 lang=cpp
 *
 * [204] 计数质数
 */

// @lc code=start
class Solution {
public:
//超时版本
    // int countPrimes(int n) {
    //     int count=0;
    //     for(int i=2;i<n;i++)
    //     {
    //         bool flag=isPrime(i);
    //         if(flag==true)
    //         {
    //             count++;
    //         }
    //     }
    //     return count; 
    // }

    int countPrimes(int n) {
    if (n <= 2) return 0;
    
    vector<bool> isPrime(n, true);
    isPrime[0] = isPrime[1] = false;
    
    for (int i = 2; i * i < n; i++) {
        if (isPrime[i]) {
            // 标记i的所有倍数为非质数
            for (int j = i * i; j < n; j += i) {
                isPrime[j] = false;
            }
        }
    }
    
    int count = 0;
    for (int i = 2; i < n; i++) {
        if (isPrime[i]) count++;
    }
    return count;
}
//     bool isPrime(int n) {
//     if (n <= 1) return false;
//     if (n == 2) return true;
//     if (n % 2 == 0) return false;
    
//     // 只检查奇数因子到√n
//     for (int i = 3; i * i <= n; i += 2) {
//         if (n % i == 0)
//             return false;
//     }
//     return true;
// }
};
// @lc code=end

