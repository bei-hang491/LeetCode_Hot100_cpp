/*
 * @lc app=leetcode.cn id=207 lang=cpp
 *
 * [207] 课程表
 */

// @lc code=start
class Solution {
public:
    bool canFinish(int numCourses, vector<vector<int>>& prerequisites) {
        //初始化邻接表和入度数组
        vector<vector<int>> adjacency(numCourses); // 邻接表，adjacency[i] 存储学完课程 i 后可以学的后续课程
        vector<int> inDegree(numCourses,0); //入度数组 (vector<int>)：拓扑排序必备。记录每个节点有多少条边指向它。

        //建图
        for(const auto& edge :prerequisites)
        {
            int curr=edge[0];  //当前课程
            int pre=edge[1];   //先修课程

            // 边方向: pre -> curr
            adjacency[pre].push_back(curr);   // 添加一条从 pre 到 curr 的边
            inDegree[curr]++; //// curr 的入度 +1
        }

        //初始化队列：将所有入度为 0 的课程加入队列
        queue<int> q;
        for(int i=0;i<numCourses;i++)
        {
            if(inDegree[i]==0)
            {
                q.push(i);
            }
        }

        //BFS遍历
        int count =0;  //记录已完成的课程数量
        while(!q.empty())
        {
            int curr =q.front();
            q.pop();
            count++;  //完成一门课

            //遍历当前课程的所有后续课程
            for(int next :adjacency[curr])
            {
                inDegree[next]--;  //依赖减少
                if(inDegree[next]==0)
                {
                    q.push(next);  // 入度减为 0 的课程加入队列
                }

                //理解：修完了课程 0，它的后续课程 1 和 2 的依赖都满足了，
                //所以它们变成了“无依赖”状态，可以开始学习了。

            }
        }

        //判断是否所有课程都完成了
        return count==numCourses;


    }
};
// @lc code=end

// 输入：

// numCourses = 4 (课程编号 0, 1, 2, 3)
// prerequisites = [[1, 0], [2, 0], [3, 1], [3, 2]]
// 含义解读：

// [1, 0]: 学课程 1 之前必须先学课程 0 (0 -> 1)
// [2, 0]: 学课程 2 之前必须先学课程 0 (0 -> 2)
// [3, 1]: 学课程 3 之前必须先学课程 1 (1 -> 3)
// [3, 2]: 学课程 3 之前必须先学课程 2 (2 -> 3)



// 第二步：遍历 prerequisites 建表
// 我们逐个处理 prerequisites 中的边：

// 1. 处理第一条边 [1, 0]
// curr = 1, pre = 0
// 操作 A: adjacency[0].push_back(1)
// 表示：从节点 0 出发，可以到达节点 1。
// adjacency 变为: [ [1], [], [], [] ]
// 操作 B: inDegree[1]++
// 表示：节点 1 的入度（依赖数）加 1。
// inDegree 变为: [ 0, 1, 0, 0 ]
// 2. 处理第二条边 [2, 0]
// curr = 2, pre = 0
// 操作 A: adjacency[0].push_back(2)
// 表示：从节点 0 出发，还可以到达节点 2。
// adjacency 变为: [ [1, 2], [], [], [] ]
// 操作 B: inDegree[2]++
// 表示：节点 2 的入度加 1。
// inDegree 变为: [ 0, 1, 1, 0 ]
// 3. 处理第三条边 [3, 1]
// curr = 3, pre = 1
// 操作 A: adjacency[1].push_back(3)
// 表示：从节点 1 出发，可以到达节点 3。
// adjacency 变为: [ [1, 2], [3], [], [] ]
// 操作 B: inDegree[3]++
// 表示：节点 3 的入度加 1。
// inDegree 变为: [ 0, 1, 1, 1 ]
// 4. 处理第四条边 [3, 2]
// curr = 3, pre = 2
// 操作 A: adjacency[2].push_back(3)
// 表示：从节点 2 出发，可以到达节点 3。
// adjacency 变为: [ [1, 2], [3], [3], [] ]
// 操作 B: inDegree[3]++
// 表示：节点 3 的入度再加 1（现在它有两个先修课：1和2）。
// inDegree 变为: [ 0, 1, 1, 2 ]
// 最终建表结果
// 1. 邻接表 adjacency (记录“我能去哪些地方”)

// 索引 (课程)	值 (后续课程列表)	含义
// 0	[1, 2]	学完 0，可以解锁 1 和 2
// 1	[3]	学完 1，可以解锁 3
// 2	[3]	学完 2，可以解锁 3
// 3	[]	学完 3，没有后续课程了
// 2. 入度数组 inDegree (记录“我有多少依赖”)

// 索引 (课程)	值 (入度)	含义
// 0	0	没有先修课，可以直接学
// 1	1	依赖 1 门课 (课程 0)
// 2	1	依赖 1 门课 (课程 0)
// 3	2	依赖 2 门课 (课程 1 和 2)


// 建表结果：
// adjacency: [ [1, 2], [3], [3], [] ]
// inDegree: [ 0, 1, 1, 2 ]
