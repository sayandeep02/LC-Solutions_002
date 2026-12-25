// Last updated: 12/25/2026, 2:45:15 PM
class Solution {
public:
    int maxDistance(vector<vector<int>>& grid) {
        int n=grid.size(),m=grid[0].size();
        vector<vector<int>> dis(n, vector<int> (m, 0));
        vector<vector<int>> vis=grid;
        queue<pair<pair<int,int>,int> > q;

        for(int i=0;i<n;i++){
            for(int j=0;j<m;j++){
                if(grid[i][j]==1){
                    q.push({{i,j},0});
                }
            }
        }
        if(q.size()==n*m || q.size()==0){
            return -1;
        }

        int dr[4]={0,-1,0,1};
        int dc[4]={1,0,-1,0};
        while(!q.empty()){
            int r=q.front().first.first;
            int c=q.front().first.second;
            int v=q.front().second;
            q.pop();

            for(int i=0;i<4;i++){
                int nr=r+dr[i];
                int nc=c+dc[i];

                if(nr<n && nr>=0 && nc<m && nc>=0 && grid[nr][nc]==0){

                    if(dis[nr][nc]==0){
                        dis[nr][nc]=v+1;
                    }
                    else{
                        dis[nr][nc]=min(dis[nr][nc],v+1);
                    }

                    if(vis[nr][nc]==0){
                        q.push({{nr,nc},v+1});
                        vis[nr][nc]=1;
                    }
                }
            }
        }

        int ans=0;
        for(int i=0;i<n;i++){
            for(int j=0;j<m;j++){
                ans=max(ans,dis[i][j]);
            }
        }
        return ans;
    }
};