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
        ListNode* temp = head;
        int count = 1;
        while(temp->next != nullptr){
            temp = temp->next;
            count++;
        }
        if (n == count) {
            ListNode* newHead = head->next;
            delete head;
            return newHead;
        }
            ListNode* tempo = head;
            for(int i = 1; i<count-n; i++)
            {
                tempo = tempo->next;
            }
                ListNode* br = tempo->next;
                tempo->next = tempo->next->next;
                delete br;
            
        return head;
    }
};