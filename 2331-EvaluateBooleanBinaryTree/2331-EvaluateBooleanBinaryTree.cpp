// Last updated: 12/25/2026, 2:17:13 PM
/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode() : val(0), left(nullptr), right(nullptr) {}
 *     TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
 *     TreeNode(int x, TreeNode *left, TreeNode *right) : val(x), left(left), right(right) {}
 * };
 */
class Solution {
public:
    bool evaluateTree(TreeNode* root) {
        if(root->val==0||root->val==1) return root->val;
        bool left=evaluateTree(root->left);
        bool right=evaluateTree(root->right);
        if(root->val==3){
            return left and right;
        }
        else{
            return left or right;
        }
    }
};