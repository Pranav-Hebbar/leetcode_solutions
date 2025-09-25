/**
 * Definition for singly-linked list.
 * struct ListNode {
 *     int val;
 *     ListNode *next;
 *     ListNode(int x) : val(x), next(NULL) {}
 * };
 */
class Solution {
public:
    ListNode *getIntersectionNode(ListNode *headA, ListNode *headB) {
        ListNode* a=headA;
        ListNode* b=headB;
        int counta=0;
        int countb=0;
        while(a!=NULL){
            a=a->next;
            counta++;
        }
        while(b!=NULL){
            b=b->next;
            countb++;
        }
        a=headA;
        b=headB;
        int n=counta>countb?counta-countb:countb-counta;
        if(counta>countb){
            for(int i=0;i<n;i++)
                a=a->next;
        }
        else{
            for(int i=0;i<n;i++)
                b=b->next;
        }
        while(a!=b&&a!=NULL&&b!=NULL){
            a=a->next;
            b=b->next;
        }
        return a;
    }
};