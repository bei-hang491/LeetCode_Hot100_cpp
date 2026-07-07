/*
 * @lc app=leetcode.cn id=78 lang=cpp
 *
 * [78] 子集
 */

// @lc code=start
class Solution {
public:
    vector<vector<int>> subsets(vector<int>& nums) {
        vector<vector<int>> result;
        vector<int> current;
        backtrack(nums,0,current,result);
        return result;
    }

    void backtrack(vector<int>& nums,int start,vector<int>& current,vector<vector<int>>& result)
    {
        result.push_back(current);
        for(int i=start;i<nums.size();i++)
        {
            current.push_back(nums[i]);
            backtrack(nums,i+1,current,result);
            current.pop_back();
        }
    }
};
// @lc code=end




“风起于青萍之末，浪成于微澜之间。”要做好群众工作、成就一番事业，必须用真情、下功夫、出实招，切实推进乡村振兴、城市发展与治理、生态环境保护等多项民生工程，以点滴之力绘就人民群众的“幸福蓝”。工作做得好不好，人民说了算，要摒弃“身在曹营心在汉”的心态，驱除下基层“镀金”的想法，不拈轻怕重，沉下心来，把“当老实人、讲老实话、做老实事”作为人生信条。不搞花拳绣腿，少开“空头支票”，少吹“彩色泡泡”，把老百姓的钱袋子、米袋子、菜篮子等工作放在重要位置，不断增强人民群众的幸福感获得感安全感。

