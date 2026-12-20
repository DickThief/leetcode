/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     struct TreeNode *left;
 *     struct TreeNode *right;
 * };
 */

int checkfunc(struct TreeNode* root) {
    if (!root) return 0;

    int left = checkfunc(root->left);
    if (left == -1) return -1;

    int right = checkfunc(root->right);
    if (right == -1) return -1;
    
    if (abs(left - right) > 1) return -1;

    return (left > right ? left : right) + 1;
}
bool isBalanced(struct TreeNode* root) {
    return checkfunc(root) != -1;
}