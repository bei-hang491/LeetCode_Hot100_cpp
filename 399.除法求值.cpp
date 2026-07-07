/*
 * @lc app=leetcode.cn id=399 lang=cpp
 *
 * [399] 除法求值
 */

// @lc code=start
class Solution {
public:
    vector<double> calcEquation(vector<vector<string>>& equations, vector<double>& values, vector<vector<string>>& queries) {
       //构建图：邻接表表示，存储变量之间的关系
        unordered_map<string,unordered_map<string,double>> graph;

        //根据已知条件构建图
        for(int i=0;i<equation.size();i++)
        {
            string a =equation[i][0];
            string b =equation[i][1];
            double value=values[i];

            graph[a][b]=value;
            graph[b][a]=1.0/value;
        }

        vector<double> results;
        
        for(const auto& query:queries)
        {
            string start =query[0];
            string end =query[1];
            if(graph.count(start) || !graph.count(end))
            {
                results.push_back(-1.0);
                continue;
            }

            if(start==end)
            {
                results.push_back(1.0);
                continue;
            }

            unordered_set<string> visited;
            double rsult=dfs(gragh,start,)
        }
    }
};
// @lc code=end

