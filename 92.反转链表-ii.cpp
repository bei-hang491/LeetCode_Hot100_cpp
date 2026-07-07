/*
 * @lc app=leetcode.cn id=92 lang=cpp
 *
 * [92] 反转链表 II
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
    ListNode* reverseBetween(ListNode* head, int left, int right) {
        ListNode dummy(0);
        dummy.next=head;
        ListNode *prev=&dummy;

        for(int i=0;i<left-1;i++)
        {
            prev=prev->next;
        }

        //反转部分的头节点
        ListNode *reverseHead =prev->next;
        ListNode *cur=reverseHead->next;

        
        for(int i=0;i<right-left;i++)
        {
            reverseHead->next=cur->next;
            cur->next=prev->next;
            prev->next=cur;
            cur=reverseHead->next;
        }
        return dummy.next;
        
    }
};
// @lc code=end

