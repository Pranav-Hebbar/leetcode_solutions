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
    ListNode* swapPairs(ListNode* head) {
        if(!head || !head->next)
            return head;
        ListNode* dummy=new ListNode(0);
        dummy->next=head;
        ListNode* prev=dummy;
        ListNode* cur=head;
        while(cur && cur->next){
            ListNode* first=cur->next->next;
            ListNode* second=cur->next;
            second->next=cur;
            cur->next=first;
            prev->next=second;
            prev=cur;
            cur=first;
        }
        return dummy->next;
    }
};