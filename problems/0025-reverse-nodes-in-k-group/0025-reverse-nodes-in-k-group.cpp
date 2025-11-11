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
ListNode* reverse(ListNode* temp,ListNode* end){
        ListNode* prev=NULL;
        while(temp!=end){
            ListNode* front=temp->next;
            temp->next=prev;
            prev=temp;
            temp=front;
        }
        return prev;
}
    ListNode* reverseKGroup(ListNode* head, int k) {
        if(!head)
            return NULL;
        ListNode* tail=head;
        for(int i=0;i<k;i++){
            if(!tail)
                return head;
            tail=tail->next;
        }
        ListNode* sol=reverse(head,tail);
        head->next=reverseKGroup(tail,k);
        return sol;
    }
};