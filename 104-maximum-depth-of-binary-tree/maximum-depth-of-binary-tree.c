/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     struct TreeNode *left;
 *     struct TreeNode *right;
 * };
 */
int preorder(struct TreeNode *root, int index) {
    if(!root) return index;
    index++;
    int tmp1 = preorder(root->left, index);
    int tmp2 = preorder(root->right, index);

    return tmp1 > tmp2 ? tmp1 : tmp2;
}
int maxDepth(struct TreeNode* root) {
    return preorder(root, 0);
}