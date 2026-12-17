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
    ListNode* deleteDuplicates(ListNode* head) {
        if(head == nullptr || head-> next == nullptr){
            return head;
        }
        set<int> st;
        ListNode* temp = head;
        while(temp != nullptr){
            st.insert(temp->val);
            temp = temp->next;
        }
         ListNode* dummy = new ListNode(0);
         dummy->next = head;
         int n = st.size();
        for(auto & it: st){
            head->val = it;
            n--;
            if(n==0) break;
            head= head ->next;
        }
        if(head->next !=nullptr){
        head-> next = nullptr;
        }
        return dummy->next;
    
    }
};