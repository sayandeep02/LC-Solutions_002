// Last updated: 12/25/2026, 2:36:00 PM
class Solution {
    int n, m;
    int dp[51][52][11];
    vector<vector<int>> prefix;
public:
    int ways(vector<string>& pizza, int k) {
        memset(dp, 0xffff, sizeof(dp));
        n = pizza.size(), m = pizza.front().size();
        prefix.resize(n+1, vector<int>(m+1, 0));

        for(int i= n-1; i>=0; --i){
            for(int j =m-1; j>= 0; --j){
                prefix[i][j] = (pizza[i][j] == 'A'?1:0) + prefix[i+1][j] + prefix[i][j+1] - prefix[i+1][j+1];
            }
        }
        return dfs(pizza, 0, 0, k-1);
        
    }

    int dfs( vector<string>& pizza, int r, int c, int k ){
        if(r >= n || c >= m) return 0;
        if(dp[r][c][k] != -1) return dp[r][c][k];
        if(k ==0){
            return dp[r][c][k] = prefix[r][c] > 0;
        }

        int64_t res =0;
        
        for(int i=r+1; i<n; ++i){            
                if(prefix[r][c] - prefix[i][c] > 0){
                    res += dfs(pizza, i, c, k-1);
                    res %= 1000000007;
                }            
        }

        for(int i=c+1; i<m; ++i){            
                if(prefix[r][c] - prefix[r][i] > 0){
                    res += dfs(pizza, r, i, k-1);
                     res %= 1000000007;
                }            
        }

        return dp[r][c][k] = res;
    }
};