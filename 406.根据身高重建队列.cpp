/*
 * @lc app=leetcode.cn id=406 lang=cpp
 *
 * [406] 根据身高重建队列
 */

// @lc code=start
class Solution {
public:
//换言之，纠正顺序，让正确的人站在正确的位置上。
    vector<vector<int>> reconstructQueue(vector<vector<int>>& people) {
        sort(people.begin(),people.end(),[](const vector<int>& a,const vector<int>& b)
        {
            if(a[0]==b[0]) return a[1]<b[1]; //身高相同的，k小的在前
            return a[0]>b[0];  //身高高的在前
        });

        vector<vector<int>> result;
        for(const vector<int>& person:people)
        {
            int k=person[1]; //取person数组的第二个元素k，表示当前人的 k 值，即在他前面应该有几个人身高 ≥ 他
            result.insert(result.begin()+k,person);
        }
        return result;
    }
};
// @lc code=end

//排序阶段：

// 原始: [[7,0],[4,4],[7,1],[5,0],[6,1],[5,2]]
// 排序后: [[7,0],[7,1],[6,1],[5,0],[5,2],[4,4]]
// 插入阶段：

// 插入[7,0]: [[7,0]]
// 插入[7,1]: [[7,0],[7,1]]
// 插入[6,1]: [[7,0],[6,1],[7,1]]
// 插入[5,0]: [[5,0],[7,0],[6,1],[7,1]]
// 插入[5,2]: [[5,0],[7,0],[5,2],[6,1],[7,1]]
// 插入[4,4]: [[5,0],[7,0],[5,2],[6,1],[4,4],[7,1]]
// 这种方法之所以有效，是因为我们先安排身高高的人，后续插入身高低的人不会影响已经安排好的人的k值。