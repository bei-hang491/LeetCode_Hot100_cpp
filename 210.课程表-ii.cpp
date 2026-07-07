/*
 * @lc app=leetcode.cn id=210 lang=cpp
 *
 * [210] 课程表 II
 */

// @lc code=start
class Solution {
public:
    vector<int> findOrder(int numCourses, vector<vector<int>>& prerequisites) {
        vector<vector<int>> adjacency(numCourses); // 邻接表，adjacency[i] 存储学完课程 i 后可以学的后续课程
        vector<int> inDegree(numCourses,0); //入度数组 (vector<int>)：拓扑排序必备。记录每个节点有多少条边指向它。

        for(const auto& edge :prerequisites)
        {
            int curr=edge[0];
            int pre=edge[1];
            adjacency[pre].push_back(curr);
            inDegree[curr]++;
        }

        queue<int> q;
        for(int i=0;i<numCourses;i++)
        {
            if(inDegree[i]==0)
            {
                q.push(i);
            }
        }

        vector<int>res;
        while(!q.empty())
        {
            int curr=q.front();
            q.pop();


            //// 【关键】记录当前课程到结果中
            res.push_back(curr);
            for(int next :adjacency[curr])
            {
                inDegree[next]--;
                if(inDegree[next]==0)
                {
                    q.push(next);
                }
            }
            }

            if(res.size()==numCourses)
            {return res;}
            else
            {
                return {};

        }
    }
};
// @lc code=end

