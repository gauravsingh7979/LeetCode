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
    ListNode* mergeTwoLists(ListNode* list1, ListNode* list2) {
        vector<int>v;
        ListNode* temp = list1; 
        while(temp != nullptr){
            v.push_back(temp->val);
            temp= temp->next;
        }
        ListNode* tempo = list2; 
        while(tempo != nullptr){
            v.push_back(tempo->val);
            tempo= tempo->next;
        }
        sort(v.begin(), v.end());
        ListNode* dummy = new ListNode(0);
        ListNode* curr = dummy;
        for (int i = 0; i < v.size(); i++){
            curr->next = new ListNode(v[i]);
            curr = curr->next;
        }
        return dummy->next;
    }
};