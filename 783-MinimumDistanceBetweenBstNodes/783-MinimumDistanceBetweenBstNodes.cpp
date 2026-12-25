// Last updated: 12/25/2026, 2:53:10 PM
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
    int minDiffInBST(TreeNode* root) {
        if(!root){return 0;}
        vector<int>v;
        int ans=INT_MAX;
        while(root){
            if(!root->right){
                v.push_back(root->val);
                root=root->left;
            }
            else{
                TreeNode* r=root->right;
                while(r->left && r->left!=root){
                    r=r->left;
                }
                if(!r->left){
                    v.push_back(root->val);
                    r->left=root;
                    root=root->right;
                }
                else{
                    r->left=NULL;
                    root=root->left;
                }
            }
        }
        sort(v.begin(), v.end());
        //for(int i=0; i<v.size(); i++){cout<<v[i]<<" ";}cout<<endl;
        for(int i=0; i<v.size()-1; i++){
            ans=min(ans, v[i+1]-v[i]);
        }
        return ans;
    }
};