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
        if(head == NULL || head->next == NULL) return NULL;
        ListNode* slow = head;
        ListNode* fast = head;
        while(fast != NULL && fast->next != NULL){
            slow = slow->next;
            fast = fast->next->next;
            if(slow == fast) break;//cycle is present
        }
        if(slow != fast) return NULL;// cycle is not present


        ListNode* temp = head;//cycle is present and we are searching for starting point
        while(temp != slow){// when temp == slow that is the starting point----for proof check video
            temp = temp->next;
            slow = slow->next;
        }
        return temp;// can return slow also
    }
};