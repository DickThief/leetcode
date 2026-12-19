/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     struct TreeNode *left;
 *     struct TreeNode *right;
 * };
 */
/**
 * Note: The returned array must be malloced, assume caller calls free().
 */
int* inorder(int *ans, struct TreeNode *root){
    if(!root) return ans;
    ans = inorder(ans, root->left);
    *ans++ = root->val;
    ans = inorder(ans, root->right);

    return ans;
}
int* inorderTraversal(struct TreeNode* root, int* returnSize) {
    int *ans = malloc(100 * sizeof(int));
    int *tmp = inorder(ans, root);
    *returnSize = tmp - ans;
    return ans;
}