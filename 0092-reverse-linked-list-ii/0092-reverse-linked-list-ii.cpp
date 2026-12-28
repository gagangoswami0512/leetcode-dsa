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
        if(head==nullptr||left==right){
            return head;
        }
        vector<ListNode*>reverse;
        ListNode* curr = head;
        while(curr!=nullptr){
            reverse.push_back(curr);
            curr = curr -> next;
        }
        int ll = left-1;
        int rr = right-1;
        while(ll<rr){
            swap(reverse[ll]->val,reverse[rr]->val);
            ll++;
            rr--;
        }
        return head;
    }
};