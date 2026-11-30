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
private:
    ListNode* dfs(ListNode* head, ListNode* tail) {
        if (!head)
            return tail;
        ListNode* next = head->next;
        head->next = tail;
        return dfs(next, head);
    }
public:
    ListNode* reverseList(ListNode* head) {
        return dfs(head, nullptr);
    }
};