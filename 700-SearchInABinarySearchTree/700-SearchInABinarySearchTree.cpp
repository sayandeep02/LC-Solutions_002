// Last updated: 12/25/2026, 2:53:32 PM
class Solution {
public:
    TreeNode* searchBST(TreeNode* root, int val) {
    while (root != nullptr && root->val != val) {
      root = (root->val > val) ? root->left : root->right;
    }
    return root;
}
};