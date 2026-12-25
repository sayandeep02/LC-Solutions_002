// Last updated: 12/25/2026, 2:32:26 PM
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

bool compare_vectors(vector<int>& a, vector<int>& b) {
    return a > b; // compares vectors element-wise
}
class Solution {
public:

    int maxNumEdgesToRemove(int n, vector<vector<int>>& edges) {
        sort(edges.begin(),edges.end(),compare_vectors);
        for(int i=0;i<edges.size();i++){
edges[i][1]--;
edges[i][2]--;
        }
        DisjointSet ds1(n),ds2(n);
        int extraedge=0;
        //for alice
        for(int i=0;i<edges.size();i++){
            
            if(edges[i][0]==3){ 
            if(ds1.findUPar(edges[i][1])==ds1.findUPar(edges[i][2])) extraedge++;
            else {ds1.unionBySize(edges[i][1],edges[i][2]);ds2.unionBySize(edges[i][1],edges[i][2]);}

            }    
        }
               for(int i=0;i<edges.size();i++){
            
            if(edges[i][0]==2) {
                if(ds2.findUPar(edges[i][1])==ds2.findUPar(edges[i][2])) extraedge++;
                else ds2.unionBySize(edges[i][1],edges[i][2]);}
            else if(edges[i][0]==1) {
                if(ds1.findUPar(edges[i][1])==ds1.findUPar(edges[i][2])) extraedge++;
                else ds1.unionBySize(edges[i][1],edges[i][2]);}
               }
               
               
               int count1=0,count2=0;
               for(int i=0;i<n;i++){
                   if(ds1.findUPar(i)==i) count1++;
                   if(ds2.findUPar(i)==i) count2++;
                   
               }
               if(count1!=1|| count2!=1) return -1;
            //    return max(extraedge2,extraedge1);
               return extraedge;
            //    return extraedge1;
               
    }
};