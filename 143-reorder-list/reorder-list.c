/**
 * Definition for singly-linked list.
 * struct ListNode {
 *     int val;
 *     struct ListNode *next;
 * };
 */
void reorderList(struct ListNode* head) {
    struct ListNode dummy = {
        .val = 0,
        .next = head
    };
    struct ListNode *fast = &dummy;
    struct ListNode *slow = &dummy;
    while (fast && fast->next) {
        fast = fast->next->next;
        slow = slow->next;
    }
    struct ListNode *prev = NULL;
    struct ListNode *cur = slow->next;
    struct ListNode *next;
    slow->next = NULL;
    while (cur) {
        next = cur->next;
        cur->next = prev;
        prev = cur;
        cur = next;
    }
    struct ListNode *flip_cur = prev; //fliped head
    struct ListNode *flip_next;
    cur = dummy.next;
    while (flip_cur) {
        flip_next = flip_cur->next;
        next = cur->next;
        cur->next = flip_cur;
        flip_cur->next = next;
        flip_cur = flip_next;
        cur = next;
    }
}