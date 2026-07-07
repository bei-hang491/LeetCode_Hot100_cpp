/*
 * @lc app=leetcode.cn id=79 lang=cpp
 *
 * [79] 单词搜索
 */

// @lc code=start
class Solution {

        const int dx[4]={-1,1,0,0};
        const int dy[4]={0,0,-1,1};
public:
    bool exist(vector<vector<char>>& board, string word) {

        // 1. 获取网格的行数和列数
        int m=board.size();
        int n=board[0].size();

        for(int i=0;i<m;i++)
        {
            for(int j=0;j<n;j++)
            {
                if(dfs(board,word,i,j,0))
                {
                    return true;
                }
            }
        }
        return false;

    }

private:
    /**
     * @param board 网格
     * @param word 目标单词
     * @param i 当前行坐标
     * @param j 当前列坐标
     * @param index 当前正在匹配 word 的第几个字符
     * @return 是否匹配成功
     */
    bool dfs(vector<vector<char>>& board, string& word, int i,int j,int index)
    {
        //终止条件：所有字符都匹配成功
        if(index==word.size())
        {
            return true;
        }
        int m=board.size();
        int n=board[0].size();

        //剪枝：越界或者字符不匹配
        if(i<0||i>=m||j<0||j>=n||board[i][j]!=word[index])
        {
            return false;
        }

        //标记当前单元格为已访问
        char temp=board[i][j];// 临时保存原字符，以便回溯时恢复
        board[i][j]='\0'; // 使用空字符标记，确保不会再次匹配到

        for(int k=0;k<4;k++)
        {
            int next_i=i+dx[k];
            int next_j=j+dy[k];
            //如果某个方向后续全部匹配成功，则返回true
            if(dfs(board,word,next_i,next_j,index+1))
            {
                return true;
            }
        }
        //回溯：恢复当前单元格的字符
        //如果四个方向都没成功，说明当前路径
        board[i][j]=temp;
        return false;
    }
};
// @lc code=end

