// Last updated: 12/25/2026, 2:46:55 PM
class Solution {
public:



struct node{
  int time;
  int ro;
  int co;
} ;
    int orangesRotting(vector<vector<int>>& grid) {
        int n=grid.size(),m=grid[0].size();
        queue<node> q;
        for(int i=0;i<n;i++){
            for(int j=0;j<m;j++){
                if(grid[i][j]==2) {
                    node temp;
                    temp.time=0;
                    temp.ro=i;
                    temp.co=j;
                    q.push(temp);
                }
            }
        }
        int x=0;
        while(!q.empty()){

            node vi=q.front();
            int t=vi.time;
            x=t;
            int row=vi.ro;
            int col=vi.co;
            q.pop();
            if(row<n-1 && grid[row+1][col]==1) {
                grid[row+1][col]=2;
                node temp;
                    temp.time=t+1;
                    temp.ro=row+1;
                    temp.co=col;
                q.push(temp);
            }
            if(row>0 && grid[row-1][col]==1) {
                grid[row-1][col]=2;
                node temp;
                    temp.time=t+1;
                    temp.ro=row-1;
                    temp.co=col;
                q.push(temp);
            }
            if(col<m-1 && grid[row][col+1]==1) {
                grid[row][col+1]=2;
node temp;
                    temp.time=t+1;
                    temp.ro=row;
                    temp.co=col+1;
                q.push(temp);
                            }
            if(col>0 && grid[row][col-1]==1) {
                grid[row][col-1]=2;
                node temp;
                    temp.time=t+1;
                    temp.ro=row;
                    temp.co=col-1;
                q.push(temp);
            }
        }
        for(int i=0;i<n;i++){
            for(int j=0;j<m;j++){
                if(grid[i][j]==1) return -1;
            }
        }
        return x;
    }
};