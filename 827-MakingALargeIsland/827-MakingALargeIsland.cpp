// Last updated: 12/25/2026, 2:52:06 PM


class DisjointSet {
    
public: 
vector<int> rank, parent, size; 
    DisjointSet(int n) {
        rank.resize(n+1, 0); 
        parent.resize(n+1);
        size.resize(n+1); 
        for(int i = 0;i<=n;i++) {
            parent[i] = i; 
            size[i] = 1; 
        }
    }

    int findUPar(int node) {
        if(node == parent[node])
            return node; 
        return parent[node] = findUPar(parent[node]); 
    }


//******UNION BY RANK*******
    void unionByRank(int u, int v) {
        int ultimate_parent_____u = findUPar(u); 
        int ultimate_parent_____v = findUPar(v); 
        if(ultimate_parent_____u == ultimate_parent_____v) return; 
        if(rank[ultimate_parent_____u] < rank[ultimate_parent_____v]) {
            parent[ultimate_parent_____u] = ultimate_parent_____v; 
        }
        else if(rank[ultimate_parent_____v] < rank[ultimate_parent_____u]) {
            parent[ultimate_parent_____v] = ultimate_parent_____u; 
        }
        else {
            parent[ultimate_parent_____v] = ultimate_parent_____u; 
            rank[ultimate_parent_____u]++; 
        }
    }


//******UNION BY SIZE*******

//Union by size is very much intuitive than union by Rank, so we prefer to use this


    void unionBySize(int u, int v) {
        int ultimate_parent_____u = findUPar(u); 
        int ultimate_parent_____v = findUPar(v); 
        if(ultimate_parent_____u == ultimate_parent_____v) return; 
        if(size[ultimate_parent_____u] < size[ultimate_parent_____v]) {
            parent[ultimate_parent_____u] = ultimate_parent_____v; 
            size[ultimate_parent_____v] += size[ultimate_parent_____u]; 
        }
        else {
            parent[ultimate_parent_____v] = ultimate_parent_____u;
            size[ultimate_parent_____u] += size[ultimate_parent_____v]; 
        }
    }
}; 
class Solution {
  public:
  bool isValid(int newr, int newc, int n) {
        return newr >= 0 && newr < n && newc >= 0 && newc < n;
    }
    int largestIsland(vector<vector<int>>& grid) {
        int n=grid.size();
        int del_row[]={1,0,-1,0};
       int del_col[]={0,1,0,-1};
        DisjointSet ds(n*n);
       for(int i=0;i<n;i++){
           for(int j=0;j<n;j++){
               if(grid[i][j]==0) continue;
               if(grid[i][j]==1){
                   for(int k=0;k<4;k++){
                    int nrow=i+del_row[k];
                    int ncol=j+del_col[k];
                    if(isValid(nrow,ncol,n) && grid[nrow][ncol]==1) {
                        int node=i*n+j;
                        int adjnode=nrow*n+ncol;
                        ds.unionBySize(node,adjnode);
                        
                    }
                }
               }
           }
       }
       
       int maxi=0;
       int cnt=0;
       for(int i=0;i<n;i++){
           for(int j=0;j<n;j++){
               if(grid[i][j]==0){
                   int temp=0;
               
                set<int> s;
                for(int k=0;k<4;k++){
                    int nrow=i+del_row[k];
                    int ncol=j+del_col[k];
                    if(isValid(nrow,ncol,n) && grid[nrow][ncol]==1) s.insert(ds.findUPar(nrow*n+ncol));
                }
                for(auto it:s)
                   {
                       temp+=ds.size[it];
                       
                       
                   }
                   maxi=max(temp+1,maxi);
               }
              if(grid[i][j]==1) cnt++;
           }
       }
    //   for(int i=0;i<n*n;i++){
    //       maxi=max(maxi,ds.size[ds.findUPar(i)]);
    //   }
    if(cnt!=n*n) cnt=-1;
       return max(maxi,cnt);
    }
};
