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
    ListNode* modifiedList(vector<int>& nums, ListNode* head) {
        unordered_set<int> num(nums.begin(),nums.end());
        ListNode* temp=head;
        while(head && num.count(head->val)){
            temp=head;
            head=head->next;
        }
        if(!head)
            return NULL;
        ListNode* cur=head;
        while(cur && cur->next){
            if(num.count(cur->next->val)>0){
                temp=cur->next;
                cur->next=cur->next->next;
            }
            else
                cur=cur->next;
        }
        return head; 
    }
};