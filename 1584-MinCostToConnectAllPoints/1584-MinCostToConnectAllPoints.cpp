// Last updated: 12/25/2026, 2:32:21 PM
class disjointset{
    public:
        vector<int> parent,size;
        disjointset(int n)
        {
            parent.resize(n + 1,0);
            size.resize(n + 1,0);
            for(int i = 0;i <= n;++i)
            {
                parent[i] = i;
                size[i] = 1;
            }
        }
        int findupar(int node)
        {
            if(node == parent[node])
            {
                return node;
            }
            return parent[node] = findupar(parent[node]);
        }
        void unionBySize(int u,int v)
        {
            int u_u = findupar(u);
            int u_v = findupar(v);
            if(u_u == u_v)
            {
                return;
            }
            if(size[u_u] < size[u_v])
            {
                size[u_v] += size[u_u];
                parent[u_u] = parent[u_v];
            }
            else
            {
                size[u_u] += size[u_v];
                parent[u_v] = parent[u_u];
            }
        }
};


class Solution {
public:
    int n;
    int minCostConnectPoints(vector<vector<int>>& points) {
        int ans = 0;
        n = points.size();
        map<pair<int,int>,int> idx;
        for(int i = 0;i < n;++i)
        {
            idx[{points[i][0],points[i][1]}] = i;
        }
        vector<vector<int>> edges;
        for(int i = 0;i < n;++i)
        {
            for(int j = i + 1;j < n;++j)
            {
                int dis = abs(points[i][0] - points[j][0]) + abs(points[i][1] - points[j][1]);
                edges.push_back({dis,points[i][0],points[i][1],points[j][0],points[j][1]});
            }
        }
        sort(edges.begin(),edges.end());
        disjointset ds(n);
        for(auto it : edges)
        {
            pair<int,int> p = {it[1],it[2]};
            pair<int,int> q = {it[3],it[4]};
            int u = idx[p];
            int v = idx[q];
            int u_u = ds.findupar(u);
            int u_v = ds.findupar(v);
            if(u_u != u_v)
            {
                ans += it[0];
                ds.unionBySize(u,v);
            }
        }
        return ans;
    }
};