// Last updated: 12/25/2026, 2:54:50 PM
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
    vector<vector<string>> accountsMerge(vector<vector<string>>& arr) {
        int n=arr.size();
        DisjointSet ds(n);
        vector<string> v;
        for(int i=0;i<n;i++){
            v.push_back(arr[i][0]);
        }
        map<string,int> m;
        for(int i=0;i<n;i++){
            for(int j=1;j<arr[i].size();j++){
                string temp=arr[i][j];
                if(m.find(temp) !=m.end()){ //element found
                    
                    ds.unionBySize(i,m[temp]);
                }
                else{
                    m[arr[i][j]]=i;
                }
            }
        }
        vector<string> ans[n];
        // for(int i=0;i<n;i++){
            for(auto it: m){
                int name=it.second;
                string mail=it.first;
                int ulp=ds.findUPar(name);
                ans[ulp].push_back(mail);
            }
        // }
        vector<vector<string>> mailsort;
        for(int i=0;i<n;i++){
            vector<string> temp;
            if(!ans[i].empty()){ temp.push_back(arr[i][0]);
            for(auto it:ans[i]){
                temp.push_back(it);
            }
            sort(temp.begin()+1,temp.end());
            mailsort.push_back(temp);}
        }
    return mailsort;
    }
};