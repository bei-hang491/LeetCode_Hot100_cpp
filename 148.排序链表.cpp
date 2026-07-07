/*
 * @lc app=leetcode.cn id=148 lang=cpp
 *
 * [148] 排序链表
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
    ListNode* sortList(ListNode* head) {
       vector<int> vec;
       while(head != nullptr) {
           vec.push_back(head->val);
           head = head->next;
       }
       sort(vec.begin(), vec.end());

       ListNode* dummy = new ListNode(0);
       ListNode* cur = dummy;
       for(int i = 0; i < vec.size(); i++) {
           cur->next = new ListNode(vec[i]);
           cur = cur->next;
       }
       return dummy->next;
    }
};
// @lc code=end

