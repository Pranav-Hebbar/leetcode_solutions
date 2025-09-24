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
    bool isPalindrome(ListNode* head) {
        vector<int> a;
        vector<int> b;
        ListNode* tmp=head;
        while(tmp!=NULL){
            a.push_back(tmp->val);
            tmp=tmp->next;
        }
        ListNode* temp=head;
        ListNode* prev=NULL;
        while(temp!=NULL){
            ListNode* front=temp->next;
            temp->next=prev;
            prev=temp;
            temp=front;
        }
        ListNode* t=prev;
        while(t!=NULL){
            b.push_back(t->val);
            t=t->next;
        }
        return a==b;
    }  
};