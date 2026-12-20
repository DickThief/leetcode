/**
 * Definition for singly-linked list.
 * struct ListNode {
 *     int val;
 *     struct ListNode *next;
 * };
 */
struct ListNode* mergeTwoLists(struct ListNode* list1, struct ListNode* list2) {
    struct ListNode dummy = {
        .val = 0,
        .next = list1
    };
    struct ListNode *cur = &dummy;
    while(list1 && list2) {
        if(list1->val <= list2->val) {
            list1 = list1->next;
        }
        else {
            struct ListNode *tmp = list2->next;
            list2->next = cur->next;
            cur->next = list2;
            list2 = tmp;
        }
        cur = cur->next;
    }
    if (list1) {
        cur->next = list1;
    }
    if (list2) {
        cur->next = list2;
    }

    return dummy.next;
}