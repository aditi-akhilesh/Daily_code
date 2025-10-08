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
    ListNode* mergeKLists(vector<ListNode*>& lists) {
        if (lists.size() == 0) return nullptr;
        if (lists.size() == 1) return lists[0];

        ListNode* l_begin = lists[0];

        for (int i = 1; i < lists.size(); i++) {
            l_begin = merge2lists(l_begin, lists[i]);
        }

        return l_begin;
    }

    ListNode* merge2lists(ListNode* l1, ListNode* l2) {
        ListNode* l_merged = new ListNode(0);
        ListNode* res = l_merged;

        while (l1 and l2) {
            if (l1->val <= l2->val) {
                l_merged->next = l1;
                l1 = l1->next;
            } else {
                l_merged->next = l2;
                l2 = l2->next;
            }

            l_merged = l_merged->next;
        }

        if (l1) l_merged->next = l1;
        if (l2) l_merged->next = l2;

        return res->next;
    }
};
