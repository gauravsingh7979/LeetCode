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
    ListNode* reverseBetween(ListNode* head, int left, int right) {
        if(head->next == nullptr)
        return head;
       vector<int>v;
       ListNode* temp = head;
       while(temp != nullptr){
        v.push_back(temp->val);
        temp = temp->next;
       } 
       while(left<=right){
        swap(v[left-1],v[right-1]);
        left++;
        right--;
       }
        ListNode* tempo=head;
        int i=0;
        while(tempo != nullptr){
            tempo->val=v[i++];
            tempo=tempo->next;
        }
        return head;
    }
};