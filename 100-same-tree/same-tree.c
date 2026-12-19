/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     struct TreeNode *left;
 *     struct TreeNode *right;
 * };
 */
bool isSameTree(struct TreeNode* p, struct TreeNode* q) {
    if(!p && !q) return true;
    else if (!p || !q) return false;
    if(p->val != q->val) return false;
    bool tmp1 = isSameTree(p->left, q->left);
    bool tmp2 = isSameTree(p->right, q->right);
    if (tmp1 == false || tmp2 == false) return false;
    return true;
}