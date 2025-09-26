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
    ListNode* removeElements(ListNode* head, int val) {
        ListNode* dummy=new ListNode(-1);
        dummy->next = head;
        ListNode* curr=dummy;
        while(curr!=NULL&&curr->next!=NULL){
            if(curr->next->val==val){
                ListNode* nextnode=curr->next;
                curr->next=nextnode->next;
                delete nextnode;
            }
            else curr=curr->next;
        }
        ListNode* newh=dummy->next;
        delete dummy;
        return newh;
    }
};