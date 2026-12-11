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
    ListNode* sortList(ListNode* head) {
        ListNode* curr = head;
        vector<int>ll;

        while(curr!=nullptr){
            ll.push_back(curr->val);
            curr = curr->next;
        }
        sort(ll.begin(),ll.end());

        curr = head;
        for(int i=0;i<ll.size();i++){
            curr->val = ll[i];
            curr = curr->next;
        }
        return head;
    }
};