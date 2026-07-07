/*
 * @lc app=leetcode.cn id=454 lang=cpp
 *
 * [454] 四数相加 II
 */

// @lc code=start
// class Solution {
// public:
//     int fourSumCount(vector<int>& nums1, vector<int>& nums2, vector<int>& nums3, vector<int>& nums4) {
//         int ans = 0;
//         for(int i = 0; i < nums1.size(); i++){
//             for(int j = 0; j < nums2.size(); j++){
//                 for(int k = 0; k < nums3.size(); k++){
//                     for(int l = 0; l < nums4.size(); l++){
//                         if(nums1[i] + nums2[j] + nums3[k] + nums4[l] == 0){
//                             ans++;
//                         }
//                     }
//                 }
//             }
//         }
//         return ans;
//     }
// };

class Solution {
public:
    int fourSumCount(vector<int>& nums1, vector<int>& nums2, vector<int>& nums3, vector<int>& nums4) {
        unordered_map<int,int>sumCount;
        int ans=0;
        // sumCount 是一个 unordered_map<int, int>，即：

        // 键(key)：两个数组元素的和值
        // 值(value)：该和值出现的次数
         // 遍历前两个数组，计算所有可能的和并记录出现次数
        for(int i=0;i<nums1.size();i++){
            for(int j=0;j<nums2.size();j++){
                sumCount[nums1[i]+nums2[j]]++;
            }
        }
    // 遍历后两个数组，查找是否存在对应的负值和
        for(int k=0;k<nums3.size();k++){
            for(int l=0;l<nums4.size();l++){
                int target=-(nums3[k]+nums4[l]);
                if(sumCount.find(target)!=sumCount.end()){
                    ans+=sumCount[target];
                }
            }
        }
        return ans;
        }
};
// @lc code=end

// //// 方法1：使用find
// if(map.find(1) != map.end()) {
//     // 键1存在
// }
