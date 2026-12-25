// Last updated: 12/25/2026, 2:47:15 PM
class Solution {
public:
    int ans = 0;
    void solve(vector<vector<int>>& grid,int i,int j,vector<vector<int>>& vis){
        int n = grid.size(),m = grid[0].size();
        if(grid[i][j]==2){
            int f=0;
            for(int k1=0;k1<n;++k1){
                for(int k2=0;k2<m;++k2){
                    if(grid[k1][k2]==0 && vis[k1][k2]==0){
                        f=1;
                        break;
                    }
                }
                if(f)break;
            }
            if(!f)ans += 1;
            return;
        }
        if(i+1<n && !vis[i+1][j] && grid[i+1][j]!=-1){
            vis[i+1][j] = 1;
            solve(grid,i+1,j,vis);
            vis[i+1][j] = 0;
        }
        if(i-1>=0 && !vis[i-1][j] && grid[i-1][j]!=-1){
            vis[i-1][j] = 1;
            solve(grid,i-1,j,vis);
            vis[i-1][j] = 0;
        }
        if(j+1<m && !vis[i][j+1] && grid[i][j+1]!=-1){
            vis[i][j+1] = 1;
            solve(grid,i,j+1,vis);
            vis[i][j+1] = 0;
        }
        if(j-1>=0 && !vis[i][j-1] && grid[i][j-1]!=-1){
            vis[i][j-1] = 1;
            solve(grid,i,j-1,vis);
            vis[i][j-1] = 0;
        }
    }
    int uniquePathsIII(vector<vector<int>>& grid) {
        vector<vector<int>> vis(grid.size(),vector<int>(grid[0].size(),0));
        int x=-1,y;
        for(int i=0;i<grid.size();++i){
            for(int j=0;j<grid[0].size();++j){
                if(grid[i][j]==1){
                    x = i;
                    y = j;
                    break;
                }
            }
            if(x!=-1)break;
        }
        vis[x][y]=1;
        solve(grid,x,y,vis);
        return ans;
    }
};