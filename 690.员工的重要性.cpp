/*
 * @lc app=leetcode.cn id=690 lang=cpp
 *
 * [690] 员工的重要性
 */

// @lc code=start
/*
// Definition for Employee.
class Employee {
public:
    int id;
    int importance;
    vector<int> subordinates;
};
*/

class Solution {
public:
    int getImportance(vector<Employee*> employees, int id) {
        int ans=0;
        for(auto employee:employees)
        {
            if(employee->id==id)
            {
                ans+=employee->importance;
                for(auto sub:employee->subordinates)
                {
                    ans+=getImportance(employees,sub);
                }
            }
        }
        return ans;
        
    }
};
// @lc code=end

// getImportance(employees, 1)
// ├── 找到员工1，importance=5
// ├── 递归计算下属[2,3]的重要性
//     ├── getImportance(employees, 2)
//     │   ├── 找到员工2，importance=3
//     │   ├── 递归计算下属[4]的重要性
//     │   │   └── getImportance(employees, 4)
//     │   │       ├── 找到员工4，importance=2
//     │   │       └── 员工4没有下属，返回2
//     │   └── 返回 3 + 2 = 5
//     │
//     └── getImportance(employees, 3)
//         ├── 找到员工3，importance=3
//         └── 员工3没有下属，返回3
// └── 返回 5 + 5 + 3 = 13
