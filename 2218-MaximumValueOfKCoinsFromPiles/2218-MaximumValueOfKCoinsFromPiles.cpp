// Last updated: 12/25/2026, 2:40:35 PM
class Solution {
public:
    int maxValueOfCoins(vector<vector<int>>& piles, int k) {
        int n = piles.size();
        int m = 0;
        vector<vector<int>> dp(piles.size()+1,vector<int>(k+1,0));

        for(int i=0;i<piles.size();i++)
        { 
            for(int j=1;j<piles[i].size();j++)
            {
                piles[i][j] = piles[i][j]+piles[i][j-1];
            }
        }
        for(int i=n-1;i>=0;i--)
        {
            for(int m=k;m>0;m--)
            {
                int ans = dp[i+1][m];
                for(int j=0;j<piles[i].size();j++)
                {
                    if(j+1<=m)
                        ans = max(ans,dp[i+1][m-(j+1)]+piles[i][j]);
                    else
                        break;
                }
                dp[i][m] = ans;
            }
        }

        return dp[0][k];
    }
};