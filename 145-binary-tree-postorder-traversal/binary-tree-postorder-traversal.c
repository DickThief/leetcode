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

int* postorder(int *ans, struct TreeNode *root){
    if(!root) return ans;
    ans = postorder(ans, root->left);
    ans = postorder(ans, root->right);
    *ans++ = root->val;

    return ans;
}
int* postorderTraversal(struct TreeNode* root, int* returnSize) {
    int *ans = malloc(100 * sizeof(int));
    int *tmp = postorder(ans, root);
    *returnSize = tmp - ans;
    return ans;
}