// Last updated: 12/25/2026, 2:46:14 PM
class Solution {
public:
    int numEnclaves(vector<vector<int>>& grid) {
        int n=grid.size(),m=grid[0].size();
        int del_row[]={-1,0,1,0};
        int del_col[]={0,1,0,-1};
        queue<pair<int,int>> q;
        vector<vector<int>> ans= grid;
        for(int i=0;i<n;i++){
            for(int j=0;j<m;j++){
                if(i==0||i==n-1||j==0||j==m-1){
                    if(grid[i][j]==1) q.push({i,j});
                }
            }
        }
        while(!q.empty()){

            int row=q.front().first;
            int col=q.front().second;
            q.pop();
            ans[row][col]=0;
            if(row>0 && ans[row-1][col]==1){
                ans[row-1][col]=0;
                q.push({row-1,col});
            } 
            if(row<n-1 && ans[row+1][col]==1){
                ans[row+1][col]=0;
                q.push({row+1,col});
            } 
            if(col>0 && ans[row][col-1]==1){
                ans[row][col-1]=0;
                q.push({row,col-1});
            } 
            if(col<m-1 && ans[row][col+1]==1){
                ans[row][col+1]=0;
                q.push({row,col+1});
            } 

        }
        int count=0;
        for(int i=0;i<n;i++){
            for(int j=0;j<m;j++){
                
                    if(ans[i][j]==1) count++;
            }
        }
        return count;
    }
};