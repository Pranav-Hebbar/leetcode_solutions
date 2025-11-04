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
        ListNode* temp= new ListNode();
        ListNode* cur= temp;
        while(list1 && list2){
            if(list1->val > list2->val){
                cur->next=list2;
                list2=list2->next;
            }
            else{
                cur->next=list1;
                list1=list1->next;
            }
            cur=cur->next;
        }
        cur->next=list1?list1:list2;
        return temp->next;
    }
    ListNode* mergeKLists(vector<ListNode*>& lists) {
        if(lists.size()==0)
            return NULL;
        while(lists.size()>1){
            vector<ListNode*> temp;
            for(auto i=0;i<lists.size();i+=2){
                ListNode* l1=lists[i];
                ListNode* l2=i+1<lists.size()?lists[i+1]:NULL;
                temp.push_back(mergeTwoLists(l1,l2));
            }
            lists=move(temp);//move is used to store temp values in lists due to scope of temp
        }
        return lists[0];
    }
};