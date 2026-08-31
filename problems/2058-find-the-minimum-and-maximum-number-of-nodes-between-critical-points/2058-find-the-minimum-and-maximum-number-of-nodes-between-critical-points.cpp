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
    vector<int> nodesBetweenCriticalPoints(ListNode* head) {
        ListNode* prev=head;
        ListNode* cur=head->next;
        vector<int> ind;
        int cnt=0;
        while(cur->next){
            if((cur->val<prev->val && cur->next->val>cur->val)||(cur->val>prev->val && cur->next->val<cur->val))
                ind.push_back(cnt);
            cnt++;
            prev=cur;
            cur=cur->next;
        }
        int n=ind.size();
        if(n<2)
            return {-1,-1};
        int mx=ind[n-1]-ind[0];
        int mn=INT_MAX;
        for(int i=0;i<n-1;i++)
            mn=min(mn,ind[i+1]-ind[i]);
        return {mn,mx};
    }
};