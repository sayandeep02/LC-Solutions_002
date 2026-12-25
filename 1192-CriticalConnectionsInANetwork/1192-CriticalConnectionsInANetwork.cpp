// Last updated: 12/25/2026, 2:42:22 PM
class Solution {
public:
    int timer=0;
    void dfs(int node, int parent, vector<int> &vis, vector<int> adj[], vector<int> &tin, vector<int> &low, vector<vector<int>> &bridges) {
        vis[node]=1;
        tin[node]=low[node]=++timer;
        for(auto it: adj[node]) {
            if(it==parent) continue;
            if(vis[it]==0) {
                dfs(it, node, vis, adj, tin, low, bridges);
                low[node]=min(low[node], low[it]);
                if(tin[node] < low[it]) bridges.push_back({node, it});
            }
            else low[node]=min(low[node], low[it]);
        }
    }
    vector<vector<int>> criticalConnections(int n, vector<vector<int>>& connections) {
        vector<vector<int>> bridges;
        vector<int> adj[n], vis(n, 0), tin(n), low(n);
        for(auto x: connections) {
            adj[x[0]].push_back(x[1]);
            adj[x[1]].push_back(x[0]);
        }
        dfs(0, -1, vis, adj, tin, low, bridges);
        return bridges;
    }
};