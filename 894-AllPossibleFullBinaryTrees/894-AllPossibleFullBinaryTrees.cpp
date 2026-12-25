// Last updated: 12/25/2026, 2:49:42 PM
/*/**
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

    vector<vector<TreeNode*>> dp;
    // to store the cache memoization

    vector<TreeNode*> solve(int n){
        // base cases
        //1st if n is even return empty list;  <- cause at even we cant form a full binary tree
        if(n%2==0) return {};

        // cache 
        if(dp[n].size()!=0)
            return dp[n];

        //2 nd if n==1 reutrn tree with 1 node
        if(n==1){
            TreeNode* new_node = new TreeNode(0);
            return {new_node};
        }

        vector<TreeNode*> res;
        // We can compute now
        for(int i=1;i<n;i+=2){
            vector<TreeNode*> leftTree = solve(i); // <- left we will send 1 check this
            vector<TreeNode*> rightTree = solve(n-i-1);

            for(TreeNode* l:leftTree){
                for(TreeNode* r:rightTree){
                    TreeNode* root = new TreeNode(0);

                    root->left = l;
                    root->right = r;

                    res.push_back(root);
                }
            }
        } 
        return dp[n] = res;
                                                        //    0
    }                                                   //   / \
                                                            1   3
    vector<TreeNode*> allPossibleFBT(int n) {
        dp.resize(n+1);
        return solve(n);
    }
};