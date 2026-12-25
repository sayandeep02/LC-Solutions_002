// Last updated: 12/25/2026, 2:08:50 PM
class Solution {
public:
    int dfs(vector<vector<int>>& grid, vector<vector<int>>& dp, int i, int j) {
    int n = grid.size(), m = grid[0].size();
    if (dp[i][j] != -1) return dp[i][j];
    dp[i][j] = 0;
    if (i > 0 && j < m-1 && grid[i-1][j+1] > grid[i][j])
        dp[i][j] = max(dp[i][j], 1 + dfs(grid, dp, i-1, j+1));
    if (j < m-1 && grid[i][j+1] > grid[i][j])
        dp[i][j] = max(dp[i][j], 1 + dfs(grid, dp, i, j+1));
    if (i < n-1 && j < m-1 && grid[i+1][j+1] > grid[i][j])
        dp[i][j] = max(dp[i][j], 1 + dfs(grid, dp, i+1, j+1));
    return dp[i][j];
}

int maxMoves(vector<vector<int>>& grid) {
    int n = grid.size(), m = grid[0].size();
    vector<vector<int>> dp(n, vector<int>(m, -1));
    int ans = 0;
    for (int i = 0; i < n; i++) {
        ans = max(ans, dfs(grid, dp, i, 0));
    }
    return ans;
}               
};