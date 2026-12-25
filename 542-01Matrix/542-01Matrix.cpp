// Last updated: 12/25/2026, 2:57:44 PM
class Solution {



    private:
     struct node{
        int row;
        int col;
        int di;
    };


public:
    vector<vector<int>> updateMatrix(vector<vector<int>>& grid) {
        int n=grid.size(),m=grid[0].size();
	    vector<vector<int>> vis(n,vector<int> (m,0));
	    vector<vector<int>> dist(n,vector<int> (m,-1));
	    int rowi[]={-1,0,1,0};
	    int colm[]={0,1,0,-1};
	    queue<node> q;
	    for(int i=0;i<n;i++){
	        for(int j=0;j<m;j++){
	            if(grid[i][j]==0){
	                node temp;
	                temp.row=i;
	                temp.col=j;
	                temp.di=0;
	                q.push(temp);
	            }
	        }
	    }
	    while(!q.empty()){
	        node temp=q.front();
	        q.pop();
	        int ro=temp.row;
	        int co=temp.col;
	        int distance=temp.di;
	        vis[ro][co]=1;
	        dist[ro][co]=distance;
	        for(int i=0;i<4;i++){
	            int n_ro=ro+rowi[i];
	            int n_co=co+colm[i];
	            if(n_ro>=0 && n_ro<n && n_co>=0 &&  n_co<m &&
	            grid[n_ro][n_co]==1 && vis[n_ro][n_co]==0){
                    vis[n_ro][n_co]=1;
                    node temp1;
	                temp1.row=n_ro;
	                temp1.col=n_co;
	                temp1.di=(distance+1);
	                q.push(temp1);
	            }
	        }
	    }
	    return dist;
	    
	}
    
};