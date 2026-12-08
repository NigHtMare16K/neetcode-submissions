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
    ListNode* removeNthFromEnd(ListNode* head, int n) {
        if(head == NULL){
            return NULL;
        }

        int count = 0;
        int a =0;

        ListNode* temp = head;

        while(temp != NULL){
            temp = temp->next;
            a++;
        }

        int r = a-n;

        if(r==0){
            ListNode* newHead = head->next;
            return newHead;
        }

        temp = head;
        ListNode* prev = NULL;

        while(temp != NULL){
            if(count == r){
                prev->next = temp->next;
                break;
            }else{
                count++;
                prev = temp;
                temp = temp->next;
            }
        }

        return head;
    }
};
