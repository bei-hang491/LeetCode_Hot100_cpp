/*
 * @lc app=leetcode.cn id=142 lang=cpp
 *
 * [142] 环形链表 II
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
    ListNode *detectCycle(ListNode *head) {
        ListNode *slow = head, *fast = head;
        while (fast && fast->next) {
            slow = slow->next;
            fast = fast->next->next;
            if (slow == fast) break; //相遇，有环
        }
        // 快慢指针相遇后跳出循环：此时两个指针都不为nullptr，该条件为假，继续执行找环入口
        // 快指针到达链表末尾：此时fast或fast->next为nullptr，该条件为真，返回nullptr表示无环
        if (!fast || !fast->next) return nullptr;
        //找环的起始节点
        while (head != slow) {
            head = head->next;
            slow = slow->next;
        }
        return slow;
        
    }
};
// @lc code=end

