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
        vector<int>ll;
        ListNode* t1 = list1;
        ListNode* t2 = list2;

        while(t1!=nullptr){
            ll.push_back(t1->val);
            t1 = t1->next;
        }
        while(t2!=nullptr){
            ll.push_back(t2->val);
            t2 = t2->next;
        }
        sort(ll.begin(),ll.end());
        if(ll.empty()){
            return nullptr;
        }
        ListNode* head = new ListNode(ll[0]);
        ListNode* curr = head;

        for(int i=1;i<ll.size();i++){
            curr->next = new ListNode(ll[i]);
            curr = curr->next;
        }
        return head;
    }
};