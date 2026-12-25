// Last updated: 12/25/2026, 2:54:17 PM
class Solution {
public:
    void makeadj(vector<vector<int>>& times,vector<pair<int,int>> adj[]){
        for(auto it:times) {
            adj[it[0]].push_back({it[1],it[2]});
        }
    }
    int networkDelayTime(vector<vector<int>>& times, int n, int k) {
         vector<pair<int,int>> adj[n+1];
    makeadj(times,adj);
    queue<pair<int,int>> q;
    vector<int> dist(n+1,1e9);
    q.push({0,k});
    dist[k]=0;
    int ans = -1; // initialize ans to -1
    while(!q.empty()){
        int dis=q.front().first;
        int node=q.front().second;
        q.pop();
        for(auto it:adj[node]){
            int adj_node = it.first;
            int edge_wt=it.second;
            if(dist[adj_node]>edge_wt+dis){
                dist[adj_node]=edge_wt+dis;
                q.push({dist[adj_node],adj_node});
            }
        }
    }
    for(int i=1;i<dist.size();i++){            
        if(dist[i]==1e9) return -1;
        ans=max(ans,dist[i]);
    }
    return ans;
    }
};