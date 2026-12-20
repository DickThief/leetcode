/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     struct TreeNode *left;
 *     struct TreeNode *right;
 * };
 */
bool helperfunc(struct TreeNode *root, long long left_limit, long long right_limit) {
    if(!root) return true;
    int pivot = root->val;
    if(pivot <= left_limit || pivot >= right_limit) return false;
    bool left = helperfunc(root->left, left_limit, pivot);
    if(!left) return false;
    bool right = helperfunc(root->right, pivot, right_limit);
    if(!right) return false;

    return true;
}
bool isValidBST(struct TreeNode* root) {
    return helperfunc(root, LLONG_MIN, LLONG_MAX);
}