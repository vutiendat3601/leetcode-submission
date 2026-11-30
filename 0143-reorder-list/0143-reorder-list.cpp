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
    ListNode* reverse(ListNode* head, ListNode* tail) {
        if (!head)
            return tail;
        ListNode* next = head->next;
        head->next = tail;
        return reverse(next, head);
    }

public:
    void reorderList(ListNode* head) {
        ListNode *sl = head, *fs = head, *tmp = new ListNode();
        while (fs && fs->next)
            sl = sl->next, fs = fs->next->next;
        fs = sl->next, sl->next = nullptr;
        sl = head, fs = reverse(fs, nullptr);
        while (sl && fs)
            tmp->next = sl, sl = sl->next, tmp = tmp->next, tmp->next = fs,
            fs = fs->next, tmp = tmp->next;
        while (sl)
            tmp->next = sl, sl = sl->next, tmp = tmp->next;
        while (fs)
            tmp->next = fs, fs = fs->next, tmp = tmp->next;
    }
};