// Last updated: 12/25/2026, 2:33:51 PM
class Solution 
{
public:
    vector<int> ans;
    vector<int> dfs(vector<int> adj[], int node, string &labels, vector<int> &vis)
    {
        vis[node]=1;
        vector<int> v(26,0);
        v[labels[node]-97]++;
        for(auto it: adj[node])
        {
            if(!vis[it])
            {
                vector<int> a=dfs(adj,it,labels,vis);
                for(int x=0; x<26; x++) v[x]+=a[x];
            }
        }
        ans[node]=v[labels[node]-97];
        return v;
    }
    vector<int> countSubTrees(int n, vector<vector<int>>& edges, string labels) 
    {
        ans.resize(n,0);
        vector<int> adj[n];
        vector<int> vis(n,0);
        for(int x=0; x<n-1; x++)
        {
            adj[edges[x][0]].push_back(edges[x][1]);
            adj[edges[x][1]].push_back(edges[x][0]);
        }
        dfs(adj,0,labels,vis);
        return ans;
    }
};