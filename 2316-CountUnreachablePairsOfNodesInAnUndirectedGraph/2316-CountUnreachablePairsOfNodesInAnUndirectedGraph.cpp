// Last updated: 12/25/2026, 2:17:35 PM
class Solution {
public:
    
    long long  dfs(vector<long long>adj[],vector<long long>&vis,long long node){
        long long cnt = 0;
        vis[node] = 1;
        for(auto it : adj[node]){
            if(vis[it]) continue;
            cnt += dfs(adj,vis,it);
        }
        return 1+cnt;
    };
    long long countPairs(int n, vector<vector<int>>& edges) {
        vector<long long>v;
        vector<long long>adj[n];
        for(auto it : edges){
            adj[it[0]].push_back(it[1]);
            adj[it[1]].push_back(it[0]);
        }

        vector<long long>vis(n,0);

        v.push_back(0);
        for(long long i=0;i<n;i++){
            if(vis[i]) continue;
            v.push_back(dfs(adj,vis,i)+v.back());
        }

        long long ans = 0;

        for(int i=v.size()-1;i>=1;i--){
            ans += (v[i]-v[i-1])*v[i-1];
        }
        return ans;
    }
};