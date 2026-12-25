// Last updated: 12/25/2026, 2:47:56 PM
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
    bool isCompleteTree(TreeNode* root) {
         vector<vector<int> > ans;
         bool flag=1;
        if(root==NULL) return false;;
        queue<TreeNode*> q;
        q.push(root);
        while(!q.empty()){
            vector<int> v;
            int size=q.size();
            for(int i=0;i<size;i++){
                TreeNode* a=q.front();
                q.pop();
                v.push_back(a->val);
                if(a->left!=NULL) {if(flag) q.push(a->left);
                else return false;}
                else flag=0;
                if(a->right!=NULL) {if(flag) q.push(a->right);
                else return false;}
                else flag=0;

            }
            
        }
        return true;
    }
};