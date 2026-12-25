// Last updated: 12/25/2026, 2:16:53 PM
class Solution {
public:

    void dfs(int src,vector<vector<int>>& adjl,vector<int> &distance){
        if(distance[src]==-1)distance[src]=0;

        for(auto i:adjl[src]){
            if(distance[i]==-1){
                distance[i]=distance[src]+1;
                dfs(i,adjl,distance);
            }
        }
    }

    int closestMeetingNode(vector<int>& edges, int node1, int node2) {

        int n=edges.size();
        vector<vector<int>> adjl(n+1);

        for(int i=0;i<n;i++){
            if(edges[i]!=-1)
            adjl[i].push_back(edges[i]);
        }
        vector<int> vis(n+1,-1),viss(n+1,-1);

        // vis[node1]=0;
        // viss[node2]=0;

        dfs(node1,adjl,vis);
        dfs(node2,adjl,viss);

        int mn=INT_MAX,node=-1;

        for(int i=0;i<n;i++){
            if(vis[i]!=-1 && viss[i]!=-1){
                int mx=max(vis[i],viss[i]);
                if(mx<mn){mn=mx;node=i;}
            }
        }

        return node;
    }
};