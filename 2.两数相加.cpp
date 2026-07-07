/*
 * @lc app=leetcode.cn id=2 lang=cpp
 *
 * [2] 两数相加
 */

// @lc code=start
/**
 * Definition for singly-linked list.
 * struct ListNode {
 *     int val;
 *     ListNode *next;
 *     ListNode() : val(0), next(nullptr) {}
 *     ListNode(int x) : val(x), next(nullptr) {}
 *     ListNode(int x, ListNode *next) : val(x), next(next) {}
 * };
 */
class Solution {
public:
    ListNode* addTwoNumbers(ListNode* l1, ListNode* l2) {
        ListNode* res = new ListNode(0);
        vector <int> v1, v2;
        if(l1==NULL&&l2==NULL)
        {
            res->val = 0;
            return res;
        }
        while(l1!=NULL)
        {
            v1.push_back(l1->val);
            l1=l1->next;
        }
        while(l2!=NULL)
        {
            v2.push_back(l2->val);
            l2=l2->next;
        }

                // 处理加法运算
        vector<int> result;
        int carry = 0;  // 进位
        int i = 0, j = 0;
         // 注意理解这个循环条件
        while(i < v1.size() || j < v2.size() || carry > 0) {
            int sum = carry;
            if(i < v1.size()) {
                sum += v1[i];
                i++;
            }
            if(j < v2.size()) {
                sum += v2[j];
                j++;
            }
            
            result.push_back(sum % 10);
            carry = sum / 10;
        }
        
        // 构建结果链表
        // dummy 在这里是一个虚拟头节点（Dummy Head Node），也叫做哨兵节点（Sentinel Node）。
        ListNode* dummy = new ListNode(0);
        ListNode* current = dummy;
        
        for(int val : result) {
            current->next = new ListNode(val);
            current = current->next;
        }
        
        return dummy->next;

        
    }
};
// @lc code=end

// sum % 10 - 计算个位数
// sum % 10 计算的是当前位的结果（个位数）

// 举例说明：
// 如果 sum = 7，则 7 % 10 = 7 → 当前位是7
// 如果 sum = 10，则 10 % 10 = 0 → 当前位是0，有进位1
// 如果 sum = 15，则 15 % 10 = 5 → 当前位是5，有进位1
// sum / 10 - 计算进位
// sum / 10 计算的是需要进位到更高位的数值

// 举例说明：
// 如果 sum = 7，则 7 / 10 = 0 → 没有进位
// 如果 sum = 10，则 10 / 10 = 1 → 进位1
// If sum = 15，则 15 / 10 = 1 → 进位1


// 写法
// for(元素类型 变量名 : 容器名) {
//     // 循环体
// }