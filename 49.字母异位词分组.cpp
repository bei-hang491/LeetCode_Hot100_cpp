/*
 * @lc app=leetcode.cn id=49 lang=cpp
 *
 * [49] 字母异位词分组
 */

// @lc code=start
class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        if(strs.empty()) return {};
        unordered_map<string, vector<string>> s;
        vector<vector<string>> res;
        for(int i = 0; i < strs.size(); i++)
        {
            //如果这个字符串已经被处理过了，就跳过
            string key = strs[i];
            sort(key.begin(), key.end());

            // 3. 将原始字符串放入对应 Key 的列表中
            // 如果 key 不存在，map 会自动创建一个新的 vector
            // 如果 key 存在，直接追加到现有的 vector 后面
            s[key].push_back(strs[i]);
        }
        for(const auto& pair : s)
        {
            res.push_back(pair.second);
        }
        return res;
    }
};
// @lc code=end

