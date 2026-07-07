/*
 * @lc app=leetcode.cn id=160 lang=cpp
 *
 * [160] 相交链表
 */

// @lc code=start
/**
 * Definition for singly-linked list.
 * struct ListNode {
 *     int val;
 *     ListNode *next;
 *     ListNode(int x) : val(x), next(NULL) {}
 * };
 */
class Solution {
public:
    ListNode *getIntersectionNode(ListNode *headA, ListNode *headB) {
        unordered_set<ListNode*> s;
        for(ListNode *cur=headA;cur!=nullptr;cur=cur->next)
        {
            s.insert(cur);
            
        }
        for(ListNode *cur=headB;cur!=nullptr;cur=cur->next)
        {
            if(s.count(cur))
            return cur;
        }
        return nullptr;
    }
};
// @lc code=end

