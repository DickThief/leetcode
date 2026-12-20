/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     struct TreeNode *left;
 *     struct TreeNode *right;
 * };
 */

int checkfunc(struct TreeNode* root, int index) {
    if (!root) return index;
    index++;
    int tmp1 = checkfunc(root->left, index);
    int tmp2 = checkfunc(root->right, index);
    if (tmp1 == -1 || tmp2 == -1 || abs(tmp1 - tmp2) > 1) return -1;

    return tmp1 > tmp2 ? tmp1 : tmp2;
}
bool isBalanced(struct TreeNode* root) {
    if (checkfunc(root, 0) == -1) return false;

    return true;
}