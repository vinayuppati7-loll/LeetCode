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
    ListNode* mergeTwoLists(ListNode* l1, ListNode* l2) {
        ListNode* dummyNode = new ListNode(-1);
        ListNode* result = dummyNode;

        while(l1 != NULL && l2 != NULL) {
            if(l1->val <= l2->val) {
                result->next = l1;
                l1 = l1->next;
            }
            else {
                result->next = l2;
                l2 = l2->next;
            }

            result = result->next;
        }

        if(l1 != NULL) {
            result->next = l1;
        }
        else {
            result->next = l2;
        }

        return dummyNode->next;
    }

    ListNode* mergeKLists(vector<ListNode*>& lists) {
        if(lists.empty()) {
            return NULL;
        }

        ListNode* head = lists[0];

        for(int i = 1; i < lists.size(); i++) {
            head = mergeTwoLists(head, lists[i]);
        }

        return head;
    }
};