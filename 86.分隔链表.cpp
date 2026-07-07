/*
 * @lc app=leetcode.cn id=86 lang=cpp
 *
 * [86] 分隔链表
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
    ListNode* partition(ListNode* head, int x) {
        ListNode smallHead(0);
        ListNode largeHead(0);
        ListNode*smallCur=&smallHead;
        ListNode*largeCur=&largeHead;

        ListNode *cur=head;
        while(cur)
        {
            if(cur->val<x)
            {
                smallCur->next=cur;
                smallCur=smallCur->next;
            }
            else
            {
                largeCur->next=cur;
                largeCur=largeCur->next;
            }
            cur=cur->next;
            
        }
        smallCur->next=largeHead.next;
        largeCur->next=nullptr;

        return smallHead.next;
    }
};
// @lc code=end

