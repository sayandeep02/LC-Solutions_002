// Last updated: 12/25/2026, 2:55:25 PM
class DisjointSet {
    vector<int> rank, parent, size; 
public: 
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
    vector<int> findRedundantConnection(vector<vector<int>>& arr) {
        int n=arr.size();
         DisjointSet ds(n);
        int extra_edges=0;
        for(auto it:arr){
            int u=it[0];
            int v=it[1];
            if(ds.findUPar(u)==ds.findUPar(v)) return {u,v};
            else
            ds.unionBySize(u,v); 
        }
        return {-1};
    }
};