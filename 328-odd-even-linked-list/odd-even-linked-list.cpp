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
    
    ListNode* oddEvenList(ListNode* head) {

        if(head == NULL || head->next == NULL) return head;
        ListNode* ODD = head;
        ListNode* EVEN = head->next;
        ListNode* evenStart = head->next;// remembering the start of even in order to join ts later 

        while(EVEN != NULL && EVEN->next != NULL){
            ODD->next = EVEN->next;
            EVEN->next = EVEN->next->next;

            ODD = ODD->next;
            EVEN = EVEN->next;
        }
        // we'll get two separted odd-set and even-set
        ODD->next = evenStart;// joining the odd-set with even-set
        return head;
    }
};