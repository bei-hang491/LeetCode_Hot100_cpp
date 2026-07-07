/*
 * @lc app=leetcode.cn id=46 lang=cpp
 *
 * [46] 全排列
 */

// @lc code=start
class Solution {
public:
    vector<vector<int>> permute(vector<int>& nums) {
        int n=nums.size();
        vector<vector<int>>res;    //存储所有结果
        vector<int>path;        //当前路径，当前正在构建的排列
        vector<bool>used(n,false);     //标记数组，记录哪些数字已经使用[true,true,false]

        backtrack(nums,res,path,used);
        return res;
    }
    void backtrack(vector<int>& nums,vector<vector<int>>& res,vector<int>&path,vector<bool>& used)
    {
        // 1️⃣ 终止条件：路径长度等于数组长度
        if(path.size()==nums.size())
        {
            res.push_back(path);
            return;
        }
           // 2️⃣ 遍历所有数字
        for(int i=0;i<nums.size();i++)
        {
             // 3️⃣ 剪枝：已使用的数字跳过
            if(used[i]) continue;
             // 4️⃣ 做选择
            path.push_back(nums[i]);
            used[i]=true;
             // 5️⃣ 递归
            backtrack(nums,res,path,used);
            path.pop_back();
            used[i]=false;
        }
    }
};
// @lc code=end

// 初始：path=[], used=[F,F,F]

// ┌─ i=0, nums[0]=1
// │   ├─ path=[1], used=[T,F,F]
// │   │   ├─ i=0: used[0]=T → 跳过
// │   │   ├─ i=1, nums[1]=2
// │   │   │   ├─ path=[1,2], used=[T,T,F]
// │   │   │   │   ├─ i=0,1: 跳过
// │   │   │   │   ├─ i=2, nums[2]=3
// │   │   │   │   │   └─ path=[1,2,3] → 保存结果！
// │   │   │   └─ 回溯：path=[1], used=[T,F,F]
// │   │   └─ i=2, nums[2]=3
// │   │       ├─ path=[1,3], used=[T,F,T]
// │   │       │   └─ i=1, nums[1]=2 → path=[1,3,2] → 保存！
// │   │       └─ 回溯：path=[1], used=[T,F,F]
// │   └─ 回溯：path=[], used=[F,F,F]
// │
// ├─ i=1, nums[1]=2
// │   └─ path=[2], used=[F,T,F]
// │       ├─ i=0 → path=[2,1] → 再选3 → [2,1,3] ✓
// │       └─ i=2 → path=[2,3] → 再选1 → [2,3,1] ✓
// │
// └─ i=2, nums[2]=3
//     └─ path=[3], used=[F,F,T]
//         ├─ i=0 → path=[3,1] → 再选2 → [3,1,2] ✓
//         └─ i=1 → path=[3,2] → 再选1 → [3,2,1] ✓