/*
 * @lc app=leetcode.cn id=240 lang=cpp
 *
 * [240] 搜索二维矩阵 II
 */

// @lc code=start
class Solution {
public:
    bool searchMatrix(vector<vector<int>>& matrix, int target) {
        // for(int i=0;i<matrix.size();i++)
        // {
        //     for(int j=0;j<matrix[0].size();j++)
        //     {
        //         if(matrix[i][j]==target)
        //         {
        //             return true;
        //         }
        //     }
        // }
        // return false;

        if(matrix.empty()||matrix[0].empty()) return false; //为什么要这样检查：vector<vector<int>> matrix = {};  // 空矩阵
        // matrix.empty() = true
        // matrix[0] 不存在！访问会崩溃
        int row=0,col=matrix[0].size()-1;
        while(row<matrix.size()&&col>=0)
        {
            if(matrix[row][col]==target)
            {
                return true;
            }else if(matrix[row][col]>target)
            {
                col--;
            }
            else
            {
                row++;
            }
            }
             return false;

        }
       


};
// @lc code=end

