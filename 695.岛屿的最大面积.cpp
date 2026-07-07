/*
 * @lc app=leetcode.cn id=695 lang=cpp
 *
 * [695] 岛屿的最大面积
 */

// @lc code=start
class Solution {
public:
    int maxAreaOfIsland(vector<vector<int>>& grid) {
        int m=grid.size();
        int n=grid[0].size();
        int res=0;
        for(int i=0;i<m;i++)
        {
            for(int j=0;j<n;j++)
            {
                if(grid[i][j]==1)
                {
                    res=max(res,dfs(grid,i,j));
                }
            }
        }
        return res;
        
    }

    int dfs(vector<vector<int>>& grid,int i,int j)
    {

        //当前格子是水，面积为 0，且不需要继续从这个水格子往下搜
        if(i<0||i>=grid.size()||j<0||j>=grid[0].size()||grid[i][j]==0)
        {
            return 0;
        }
        grid[i][j]=0; //当前格子是陆地，且已经访问过，则将其置为 0，避免重复访问
        int area=1; //当前格子是陆地，面积至少为 1
        area+=dfs(grid,i+1,j);
        area+=dfs(grid,i-1,j);
        area+=dfs(grid,i,j+1);
        area+=dfs(grid,i,j-1);
        return area;


    }
};
// @lc code=end

