/*
 * @lc app=leetcode.cn id=744 lang=cpp
 *
 * [744] 寻找比目标字母大的最小字母
 */

// @lc code=start
class Solution {
public:
    char nextGreatestLetter(vector<char>& letters, char target) {
        int n=letters.size();
        int left=0,right=n-1;

        while(left<=right)
        {
            int mid=left+(right-left)/2;
            if(letters[mid]<=target)
            {
                left=mid+1;
            }
            else
            {
                right =mid-1;
            }
        }

        // 如果 left 越界，说明所有字符都 <= target，根据题意循环回到第一个字符
        // 否则，left 就是第一个大于 target 的字符的索引
        return left < n ? letters[left] : letters[0];


    }
};
// @lc code=end

