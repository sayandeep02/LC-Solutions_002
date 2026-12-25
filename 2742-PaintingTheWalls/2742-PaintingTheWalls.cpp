// Last updated: 12/25/2026, 2:08:38 PM
class Solution {
public:

    // Main logic for this--> Donot try to look at assignng free painters. Only choose job for which we have to assign paid painter necessarily.
    // -------->(Sum of time of walls chosen by paid painters >= remaining umber of walls) IMP.. 
    // Because, otherwise we will waste opportunity of using free painter for a job as free painter can work only when paid painter is busy.
    // So, total time for which paid painter is busy should be atleast the number of walls left. 

    // int solve(int i, int t, int rem, vector<int> &cost, vector<int> &time, int walls)
    // {
    //     if(i == walls)
    //     {
    //         if(t < rem)
    //             return 1e9;
    //         return 0;
    //     }        
    //     int p = cost[i] + solve(i+1, t+time[i], rem-1, cost, time, walls);
    //     int np = solve(i+1, t, rem, cost, time, walls);
    //     return min(p, np);
    // }
    // int paintWalls(vector<int>& cost, vector<int>& time) {
    //     return solve(0, 0, time.size(), cost, time, cost.size());
    // }

    // Above Solution gives TLE if create 3D dp. Try to combine t and rem in one variable.
    int solve(int i, int rem_minus_sumt, vector<int> &cost, vector<int> &time, int walls, vector<vector<int>> &dp)
    {
        if(rem_minus_sumt <= 0)
            return 0;
        if(i == walls)
        {
            if(rem_minus_sumt > 0)
                return 1e9;
        }        
        if(dp[i][rem_minus_sumt] != -1)
            return dp[i][rem_minus_sumt];
        int np = solve(i+1, rem_minus_sumt, cost, time, walls, dp);
        int p = cost[i] + solve(i+1, rem_minus_sumt-1-time[i], cost, time, walls, dp);
        return dp[i][rem_minus_sumt] = min(p, np);
    }
    int paintWalls(vector<int>& cost, vector<int>& time) {
        int n = cost.size();
        vector<vector<int>> dp(n+1, vector<int> (n+1, -1));
        return solve(0, n, cost, time, n, dp);
    }
};