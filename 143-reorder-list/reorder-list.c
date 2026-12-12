/**
 * Definition for singly-linked list.
 * struct ListNode {
 *     int val;
 *     struct ListNode *next;
 * };
 */
static struct ListNode* reverseList (struct ListNode *head) {
    struct ListNode *prev = NULL;
    struct ListNode *next;
    while (head) {
        next = head->next;
        head->next = prev;
        prev = head;
        head = next;
    }

    return prev;
}
void reorderList(struct ListNode* head) {
    if (!head || !head->next) return;
    struct ListNode *fast = head;
    struct ListNode *slow =head;
    struct ListNode *cur, *next;
    while (fast->next && fast->next->next) {
        fast = fast->next->next;
        slow = slow->next;
    }
    cur = head;

    struct ListNode *flip_cur = slow->next;
    slow->next = NULL;
    flip_cur = reverseList(flip_cur);
    
    while (flip_cur) {
        struct ListNode *flip_next = flip_cur->next;
        next = cur->next;
        cur->next = flip_cur;
        flip_cur->next = next;
        flip_cur = flip_next;
        cur = next;
    }
}