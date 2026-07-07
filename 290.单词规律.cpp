/*
 * @lc app=leetcode.cn id=290 lang=cpp
 *
 * [290] 单词规律
 */

// @lc code=start
class Solution {
public:
    bool wordPattern(string pattern, string s) {
        vector<string> words;
        string word = "";
        
        for(int i = 0; i < s.length(); i++) {
            if(s[i] == ' ') {
                if(!word.empty()) {
                    words.push_back(word);
                    word = "";
                }
            } else {
                word += s[i];
            }
        }
        
        // 添加最后一个单词
        if(!word.empty()) {
            words.push_back(word);
        }

        for(int i = 0; i < pattern.length(); i++) {
            if(pattern.length() != words.size()) return false; // 如果模式长度不等于单词数量，返回false
            if(i >= words.size()) return false; // 如果模式长度大于单词数量，返回false
            for(int j = i + 1; j < pattern.length(); j++) {
                if(pattern[i] == pattern[j] && words[i] != words[j]) return false;
                if(pattern[i] != pattern[j] && words[i] == words[j]) return false;
            }
            
        }
        return true;
    }
};
// @lc code=end

