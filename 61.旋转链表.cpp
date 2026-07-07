/*
 * @lc app=leetcode.cn id=61 lang=cpp
 *
 * [61] 旋转链表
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
    ListNode* rotateRight(ListNode* head, int k) {
        //处理边界情况
        ListNode *dummy=new ListNode(0);
        dummy->next=head;
        ListNode *slow=dummy, *fast=dummy;
        // 计算链表长度
        int len=0;
        for(ListNode *cur=head;cur!=nullptr;cur=cur->next)
        {
            len++;
        }
        if(len==0) return head;
        // 优化k值
        k=k%len;
        if(k==0) return head;  
        //快指针先走k步     
        for(int i=0;i<k;i++)
        {
            fast=fast->next;
        }
        //双指针同时移动寻找新尾节点
        while(fast->next!=nullptr)
        {
            fast=fast->next;
            slow=slow->next;
        }
        // 重新连接链表
        ListNode *newHead=slow->next;
        slow->next=nullptr;
        fast->next=dummy->next;
        return newHead;

    }
};
// @lc code=end

