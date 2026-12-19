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
int* preorder(int *ans, struct TreeNode *root){
    if(!root) return ans;
    *ans++ = root->val;
    ans = preorder(ans, root->left);
    ans = preorder(ans, root->right);

    return ans;
}
int* preorderTraversal(struct TreeNode* root, int* returnSize) {
    int *ans = malloc(100 * sizeof(int));
    int *tmp = preorder(ans, root);
    *returnSize = tmp - ans;
    return ans;
}