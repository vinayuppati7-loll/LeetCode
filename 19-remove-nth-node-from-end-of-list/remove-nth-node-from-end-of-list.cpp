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

    int getLengthofLL(ListNode* head){
        int length = 0;
        while(head){
            length++;
            head = head->next;
        }
        return length;
    }
    ListNode* removeNthFromEnd(ListNode* head, int n) {
        int L = getLengthofLL(head);

        if(n == L){// when we have to delete head
            ListNode* temp = head->next;
            delete head;
            return temp;
        }
        int travel_front = L-n;
        ListNode* temp = head;
        ListNode* prev = NULL;
        while(travel_front--){
            prev = temp;
            temp = temp->next;
        }
        prev->next = temp->next;

        delete temp;
        return head;
    }
};