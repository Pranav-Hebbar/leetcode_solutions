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
    ListNode* deleteMiddle(ListNode* head) {
        if (head==NULL||head->next==NULL) 
            return NULL;
        ListNode* t=head;
        int n=0;
        while(t!=nullptr){
            n++;
            t=t->next;
        }
        n=n/2;
        ListNode* slow=head;
        for(int i=0;i<n-1;i++)
            slow = slow->next;
        ListNode* nextnode=slow->next;
        slow->next=nextnode->next;
        delete nextnode;
        return head;
    }
};