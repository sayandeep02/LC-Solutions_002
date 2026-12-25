// Last updated: 12/25/2026, 2:49:53 PM
class Solution {
public:
bool dfs(int node,int color,vector<int>adj[],vector<int>&colors){

    colors[node]=color;
    for(auto it:adj[node]){
        if(colors[it]==-1){
            if(!dfs(it,1-color,adj,colors))return false;
        }else if(colors[it]==colors[node])return false;
    }
    return true;
}
    bool possibleBipartition(int n, vector<vector<int>>& dislikes) {
        vector<int>adj[n+1];
        for(auto it:dislikes){
            adj[it[0]].push_back(it[1]);
            adj[it[1]].push_back(it[0]);
        }
        vector<int>colors(n+1,-1);
        for(int i=1;i<=n;i++){
            if(colors[i]==-1){
                if(!dfs(i,1,adj,colors))
                return false;
            }
        }
        return true;
    }
};