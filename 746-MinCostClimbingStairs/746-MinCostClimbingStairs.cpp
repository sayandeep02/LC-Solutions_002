// Last updated: 12/25/2026, 2:54:12 PM
class Solution {
public:
    int solve(vector<int>& cost, vector<int>& dp, int n) {
        // Base cases
        if (n == 0) {
            return cost[0];
        }
        if (n == 1) {
            return cost[1];
        }

        //  memoization
        if (dp[n] != -1) {
            return dp[n];
        }

        dp[n] = cost[n] + min(solve(cost, dp, n - 1), solve(cost, dp, n - 2));
        return dp[n];
    }

    int minCostClimbingStairs(vector<int>& cost) {
        int n = cost.size();
        vector<int> dp(n + 1, -1);  // Increase dp size to n + 1
        return min(solve(cost, dp, n - 1), solve(cost, dp, n - 2));
    }
};