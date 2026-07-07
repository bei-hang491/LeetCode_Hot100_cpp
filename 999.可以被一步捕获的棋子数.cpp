/*
 * @lc app=leetcode.cn id=999 lang=cpp
 *
 * [999] 可以被一步捕获的棋子数
 */

// @lc code=start
class Solution {
public:
    int numRookCaptures(vector<vector<char>>& board) {
        int rx=-1,ry=-1;
        for(int i=0;i<8;i++)
        {
            for(int j=0;j<8;j++)
            {
                if(board[i][j]=='R')
                {
                    rx=i;
                    ry=j;
                    break;
                }
            }
            if(rx != -1) break;
        }

        if(rx ==-1) return 0;

        int count =0;

        int dx[]={-1,1,0,0};
        int dy[]={0,0,-1,1};

        for(int k=0;)
    

    }
};
// @lc code=end

