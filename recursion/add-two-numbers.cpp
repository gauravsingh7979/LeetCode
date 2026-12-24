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
    ListNode* addTwoNumbers(ListNode* l1, ListNode* l2) {
        vector<int>ans;
        ListNode* temp = l1;
        while(temp != nullptr){
        ans.push_back(temp->val);
        temp = temp->next;
        }
        
       vector<int>ans2;
        ListNode* temp2 = l2;
        while(temp2 != nullptr){
        ans2.push_back(temp2->val);
        temp2 = temp2->next;
    }
    
    // reverse(ans.begin(), ans.end());
    // reverse(ans2.begin(), ans2.end());
    int n = max(ans.size(), ans2.size());
    vector<int>a;
    int sum = 0;
    int carry = 0;
    for(int i = 0; i<n; i++){
        sum = carry;
          if(i < ans.size())
                sum += ans[i];

            if(i < ans2.size())
                sum += ans2[i];
            a.push_back(sum%10);
            carry = sum/10;
    }
    if(carry > 0)
            a.push_back(carry);
    ListNode* head = new ListNode(a[0]);
     ListNode* dummy = head;  
     for(int i = 1; i < a.size(); i++) {
    dummy->next = new ListNode(a[i]);
    dummy = dummy->next;
}
       return head;
    }
};