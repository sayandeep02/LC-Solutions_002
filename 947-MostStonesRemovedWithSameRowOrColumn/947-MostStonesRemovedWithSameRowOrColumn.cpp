// Last updated: 12/25/2026, 2:48:17 PM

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
    int removeStones(vector<vector<int>>& stones) {
        int n=stones.size();
        int max_row=0,max_col=0,cnt=0;
        for(auto it:stones){
            max_row=max(max_row,it[0]);
            max_col=max(max_col,it[1]);
        }
        DisjointSet ds(max_row+max_col +1);
        unordered_map<int,int> mpp;
        // vector<vector<int>> grid(max_row,vector<int>(max_col,0));
        for(int i=0;i<n;i++){
           int row=stones[i][0];
           int col=stones[i][1] + max_row + 1;
           ds.unionBySize(row,col);
          mpp[row]=1;
          mpp[col]=1;
        }
        
        for(auto it:mpp){
            if(ds.findUPar(it.first)==it.first) cnt++;
        }
        return n-cnt;
    }
};