/**
 * Definition for singly-linked list.
 * struct ListNode {
 *     int val;
 *     struct ListNode *next;
 * };
 */
struct ListNode* merge(struct ListNode* left, struct ListNode* right) {
    struct ListNode dummy ={0};
    struct ListNode* cur = &dummy;
    while (left && right) {
        if (left->val <= right->val) {
            cur->next = left;
            cur = cur->next;
            left = left->next;
        } else {
            cur->next = right;
            cur = cur->next;
            right = right->next; 
        }
    }
    if (left) {
        cur->next = left;
    }
    if (right) {
        cur->next = right;
    }
    return dummy.next;
}
struct ListNode* sortList(struct ListNode* head) {
    if (!head || !head->next) return head;
    struct ListNode* fast = head;
    struct ListNode* slow = head;
    struct ListNode* prev = NULL;
    while (fast && fast->next) {
        fast = fast->next->next;
        prev = slow;
        slow = slow->next;
    }
    prev->next = NULL;
    struct ListNode* left = sortList(head);
    struct ListNode* right = sortList(slow);
    return merge(left, right);
}