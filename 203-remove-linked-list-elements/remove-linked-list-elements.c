/**
 * Definition for singly-linked list.
 * struct ListNode {
 *     int val;
 *     struct ListNode *next;
 * };
 */
struct ListNode* removeElements(struct ListNode* head, int val) {
    struct ListNode *cur = head;
    struct ListNode dummy = {0, head};
    struct ListNode *prev = &dummy;
    while(cur){
        if(cur->val == val){
            prev->next = cur->next;
            free(cur);
            cur = prev->next;
        }
        else{
            prev = prev->next;
            cur = cur->next;
        }
    }
    return dummy.next;
}