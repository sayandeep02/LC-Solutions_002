// Last updated: 12/25/2026, 2:40:21 PM
class Solution {
public:
long long int mod=1e9+7;
    int helper(int i,int j,int steps,int maxwego, vector<vector<int>>&dp)
    {
        // we will check whether after making all the steps , we are at starting point or not
        if(j==steps)
        {
            if(i==0)// if yes , we will return 1
            {
                return 1;
            }
            return 0;//else 0
        }
        if(dp[i][j]!=-1)
        {
            return dp[i][j];
        }
       long long  int left=0,right=0,stay=0;
        if(i>0)
             left=helper(i-1,j+1,steps,maxwego,dp);
             if(i<maxwego-1)
             right=helper(i+1,j+1,steps,maxwego,dp);
             stay=helper(i,j+1,steps,maxwego,dp);
            return dp[i][j]=((left+right)%mod+stay)%(mod);
    }
    int numWays(int steps, int arrLen) {
        int x=min((steps/2)+1,arrLen);//the maximum we can go 
        vector<vector<int>>dp(x,vector<int>(steps+1,-1));
        return helper(0,0,steps,x,dp);
    }
};
