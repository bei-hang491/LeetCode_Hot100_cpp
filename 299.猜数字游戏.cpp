/*
 * @lc app=leetcode.cn id=299 lang=cpp
 *
 * [299] 猜数字游戏
 */

// @lc code=start
class Solution {
public:
    string getHint(string secret, string guess) {
        int bulls = 0, cows = 0;
        int num=secret.size();
        vector<int> s(10,0),g(10,0);
        for(int i=0;i<num;i++){
            if(secret[i]==guess[i]){
                bulls++;            
            }
            else{
                s[secret[i]-'0']++;
                g[guess[i]-'0']++;

            }
        }
        for(int i=0;i<10;i++){
            cows+=min(s[i],g[i]);
        }
        return to_string(bulls)+"A"+to_string(cows)+"B";
        
    }
};
// @lc code=end

