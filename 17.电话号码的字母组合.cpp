/*
 * @lc app=leetcode.cn id=17 lang=cpp
 *
 * [17] 电话号码的字母组合
 */

// @lc code=start
class Solution {
public:
    vector<string> res; //输出，存储所有字母组合结果
    vector<string>phoneMap={"","","abc","def","ghi","jkl","mno","pqrs","tuv","wxyz"};
    vector<string> letterCombinations(string digits) {
       
        if(digits.empty()) return res;
    
        backtrack(digits,0,"");
        return res;
    }

    //index:当前进度，正在处理第几个数字
    // combination:当前已经处理的结果，正在构建的字母组合
    void backtrack(string digits,int index,string combination)
    {
        // 递归终止条件：已经处理完所有数字
        if(index==digits.length())
        {
            res.push_back(combination);
            return;
        }

        int digit=digits[index]-'0';
        string letters =phoneMap[digit];

        for(char letter : letters)
        {
            combination.push_back(letter);
            backtrack(digits,index+1,combination);
            combination.pop_back();
        }
    }
};
// @lc code=end

