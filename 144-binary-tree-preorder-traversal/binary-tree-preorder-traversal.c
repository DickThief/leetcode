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
int* preorder(int *ans, struct TreeNode *root, int* index){
    if(!root) return index;
    ans[(*index)++] = root->val;
    preorder(ans, root->left, index);
    preorder(ans, root->right, index);

    return index;
}
int* preorderTraversal(struct TreeNode* root, int* returnSize) {
    int *ans = malloc(100 * sizeof(int));
    int index = 0;
    preorder(ans, root, &index);
    *returnSize = index;
    return ans;
}