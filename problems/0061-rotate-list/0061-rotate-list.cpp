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
    ListNode* rotateRight(ListNode* head, int k) {
        ListNode* temp=head;
        int n=1;
        if(k==0||head==NULL||head->next==NULL)
            return head;
        while(temp->next!=NULL){
            temp=temp->next;
            n++;
        }
        temp->next=head;
        temp=head;
        k=k%n;
        for(int i=0;i<n-k-1;i++)
            temp=temp->next;
        ListNode* newh=temp->next;
        temp->next=NULL;
        return newh;      
    }
};