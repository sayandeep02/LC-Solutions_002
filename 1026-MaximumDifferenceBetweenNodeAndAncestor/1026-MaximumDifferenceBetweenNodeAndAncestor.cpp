// Last updated: 12/25/2026, 2:45:58 PM
class Solution {
public:
    int ans = 0;
    int maxAncestorDiff(TreeNode* root) {
        dfs(root);
        return ans;
    }
    pair<int, int> dfs(TreeNode* root) {
        if(!root) return {INT_MAX, INT_MIN};
        auto [leftMin, leftMax]   = dfs(root -> left);
        auto [rightMin, rightMax] = dfs(root -> right);
        auto curMin = min({root -> val, leftMin, rightMin}), 
		     curMax = max({root -> val, leftMax, rightMax});        
        ans = max({ans, root -> val - curMin, curMax - root -> val});
        return {curMin, curMax};
    }
};