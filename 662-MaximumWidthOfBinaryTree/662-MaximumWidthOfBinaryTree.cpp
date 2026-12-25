// Last updated: 12/25/2026, 2:55:49 PM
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
    int widthOfBinaryTree(TreeNode* root) {
        if(root==NULL) return 0;
        // vector<int> ans;
        queue<pair<TreeNode*, int>> q;
        q.push({root,0});
        int ans=0;
        while(!q.empty()){
            int n=q.size();
         int k=q.front().second;
         int l=INT_MIN;

            for(int i=0;i<n;i++){
                auto y=q.front();
                TreeNode* node=y.first;
                int u=y.second;
                // k=min(k,u);
                l=max(u,l);
                q.pop();
               long long int ko=u-k;
                if(node->left) q.push({(node->left),(2*ko+1)});
                if(node->right) q.push({(node->right),(2*ko+2)});
            }
            ans=max(ans,l-k+1);
        }



return ans;


    }
};