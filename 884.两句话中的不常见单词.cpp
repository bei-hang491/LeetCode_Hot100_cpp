/*
 * @lc app=leetcode.cn id=884 lang=cpp
 *
 * [884] 两句话中的不常见单词
 */

// @lc code=start
class Solution {
public:
    vector<string> uncommonFromSentences(string s1, string s2) {

        // 创建一个哈希表，用于存储每个单词出现的总次数
        // Key: 单词 (string), Value: 出现次数 (int)
        unordered_map<string,int>wordCount;

        // 定义一个 Lambda 表达式（匿名函数），用于分割字符串并统计词频
        // [&] 表示以引用方式捕获外部变量，这样可以直接修改 wordCount
        auto countWords =[&](const string& s)
        {

            // 创建字符串流对象，将字符串 s 放入流中，方便按空格提取单词
            stringstream ss(s);
            string word;

            while(ss>>word)
            {
                wordCount[word]++;
            }
        };
        countWords(s1);
        countWords(s2);

        vector<string>result;

        // 遍历哈希表，将出现次数为 1 的单词加入结果向量
        for(const auto& entry:wordCount)
        {
            if(entry.second==1)
            {
                result.push_back(entry.first);
            }
        }

        return result;
    }
};
// @lc code=end

