/*
 * @lc app=leetcode.cn id=37 lang=cpp
 *
 * [37] 解数独
 */

// @lc code=start
class Solution {
public:
    void solveSudoku(vector<vector<char>>& board) {
        backtrack(board);
    }
    bool isValid(vector<vector<char>>& board,int row,int col,char c)
    {
        for(int i=0;i<9;i++)
        {
            if(board[row][i]==c)return false;
            if(board[i][col]==c)return false;
            if(board[3*(row/3)+i/3][3*(col/3)+i%3]==c)return false;
        }
        return true;
    }
    bool backtrack(vector<vector<char>>&board)
    {
        for(int i=0;i<9;i++)
        {
            for(int j=0;j<9;j++)
            {
                if(board[i][j]=='.')
                {
                   for(char c='1';c<='9';c++)
                   {
                        if(isValid(board,i,j,c)) //检查合法性
                        {
                            board[i][j]=c;  //尝试填入
                            if(backtrack(board))return true;  //调用solve函数继续求解剩下的空格子
                            board[i][j]='.';
                        }
                   }
                   return false;
                }
            }
        }
        return true;
    }
};
// @lc code=end

// 📊 子网格内遍历
// 对于每个3×3子网格，我们需要遍历其中的9个位置：

// (0,0) (0,1) (0,2)
// (1,0) (1,1) (1,2)
// (2,0) (2,1) (2,2)
// 我们使用一个变量i从0到8来遍历这9个位置：

// 行偏移：i / 3 产生序列 0,0,0,1,1,1,2,2,2
// 列偏移：i % 3 产生序列 0,1,2,0,1,2,0,1,2