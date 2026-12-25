// Last updated: 12/25/2026, 2:37:40 PM
/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode(int x) : val(x), left(NULL), right(NULL) {}
 * };
 */

class Solution {
public:
    TreeNode* getTargetCopy(TreeNode* original, TreeNode* cloned, TreeNode* target) {
        return ans(original,cloned,target);
        return 0;
    }
TreeNode* ans(TreeNode* original,TreeNode* cloned,TreeNode* target){
    if(cloned==NULL) return NULL;
    if(original==target) return cloned;

    TreeNode* left=ans(original->left,cloned->left,target);
    if(left) return left;
    TreeNode* right=ans(original->right,cloned->right,target);
    if(right) return right;
    return NULL;
}
   
};