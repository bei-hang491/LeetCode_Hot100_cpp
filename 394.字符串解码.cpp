/*
 * @lc app=leetcode.cn id=394 lang=cpp
 *
 * [394] 字符串解码
 */

// @lc code=start
class Solution {
public:
    string decodeString(string s) {
        //双栈法
        stack<int> numStack;
        stack<string> strStack;
        string currentStr="";
        int currentNum=0;

        for(char c:s)
        {
            if(isdigit(c))
            {
                //累计构建当前的重复次数
                // 这是为了处理多位数。

            // 比如：


            // 12[a]
            // 过程是：

            // 读到 '1': currentNum = 0 * 10 + 1 = 1
            // 读到 '2': currentNum = 1 * 10 + 2 = 12
            // 所以不能简单写：


            // currentNum = c - '0';
            // 否则只能处理一位数。
                currentNum=currentNum*10+c-'0';
            }
            else if(c=='[')
            {
                //将当前数字和字符串压入栈
                //注意，这里不能将currentNum压入栈，因为currentNum会累计，不能重复压入栈
                numStack.push(currentNum);
                strStack.push(currentStr);
                currentNum=0;
                currentStr="";
            }
            else if(c==']')
            {
                int repeatTimes=numStack.top();
                numStack.pop();
                string prevStr=strStack.top();
                strStack.pop();

                string temp="";
                for(int i=0;i<repeatTimes;i++)
                {
                    temp+=currentStr;
                }

                currentStr=prevStr+temp;
            }
            else
            {
                currentStr+=c;
            }
        }
        return currentStr;
    }
};
// @lc code=end

