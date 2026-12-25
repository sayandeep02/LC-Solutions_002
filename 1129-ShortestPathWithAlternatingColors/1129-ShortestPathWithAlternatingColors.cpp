// Last updated: 12/25/2026, 2:43:25 PM
class Solution {
public:
    vector<int> bfs(vector<vector<int>> &graph1, vector<vector<int>> &graph2, int u, int c, int n){
        vector<int> dist(n, INT_MAX);
        int vis[n][2];
        memset(vis, -1, sizeof(vis));
        
        queue<pair<int,int>> q;
        q.push({u,c});
        vis[u][c] = 1;
        
        dist[u] = 0;
        int cnt = 0;
        
        while(!q.empty()){
            int sz = q.size();
            cnt++;
            while(sz--){
                int cur = q.front().first, color = q.front().second;
                q.pop();
                if(color == 0){
                    for(auto &v : graph1[cur]){
                        dist[v] = min(dist[v], cnt);
                        if(vis[v][1] == -1){
                            q.push({v,1});
                            vis[v][1] = 1;
                        }
                    }
                }else{
                    for(auto &v : graph2[cur]){
                        dist[v] = min(dist[v], cnt);
                        if(vis[v][0] == -1){
                            q.push({v,0});
                            vis[v][0] = 1;
                        }
                    }
                }
            }
        }
        
        return dist;
    }
    
    
    vector<int> shortestAlternatingPaths(int n, vector<vector<int>>& redEdges, vector<vector<int>>& blueEdges) {
        vector<vector<int>> graph1(n), graph2(n);
        
        for(auto &e : redEdges){
            graph1[e[0]].push_back(e[1]);
        }
        
        for(auto &e : blueEdges){
            graph2[e[0]].push_back(e[1]);
        }
        
        vector<int> dist1 = bfs(graph1, graph2, 0, 0, n);
        vector<int> dist2 = bfs(graph1, graph2, 0, 1, n);
        
        vector<int> dist(n, INT_MAX);
        for(int i=0; i<n; ++i){
            dist[i] = min(dist1[i], dist2[i]);
            if(dist[i]==INT_MAX) dist[i] = -1;
        }
        
        return dist;
    }
};