/**
 * Definition for singly-linked list.
 * struct ListNode {
 *     int val;
 *     struct ListNode *next;
 * };
 */

struct ListNode* deleteDuplicates(struct ListNode* head) {
    if(!head || !head->next)
        return head;
    
    struct ListNode* dummy = (struct ListNode*)malloc(sizeof(struct ListNode));
    dummy->val = 0;
    dummy->next = head;
    
    struct ListNode* slow = dummy;
    struct ListNode* fast = dummy->next;
    
    while(fast) {
        if(fast->next && fast->val == fast->next->val) {
            while(fast->next && fast->val == fast->next->val)
                fast = fast->next;
            slow->next = fast->next;
            fast = fast->next;
        }
        else {
            slow = slow->next;
            fast = fast->next;
        }
    }
    
    struct ListNode* result = dummy->next;
    free(dummy);
    return result;
}