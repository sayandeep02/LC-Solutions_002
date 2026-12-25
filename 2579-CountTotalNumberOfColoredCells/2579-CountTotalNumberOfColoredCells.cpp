// Last updated: 12/25/2026, 2:11:47 PM
class Solution {
public:
    long long coloredCells(int n) {
        vector<long long> dp(n+1,0);
        dp[0]=0;
        dp[1]=1;
        for(long long int i=2;i<=n;i++){
            
            dp[i]=dp[i-1]+4*(i-1);
            
        }
        return dp[n];
    }
};