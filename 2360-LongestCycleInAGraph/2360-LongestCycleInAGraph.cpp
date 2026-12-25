// Last updated: 12/25/2026, 2:16:48 PM
class Solution {
public:
    int longestCycle(vector<int>& edges) {
        int n = edges.size(), i, ans = -1, x, p;
        vector <int> vis(n, -1);
        unordered_set <int> st;
        for (i=0;i<n;i++) {
            if (vis[i] == -1) {
                x = 1;
                p = i;
                vis[p] = x++;
                st.insert(p);
                while (edges[p] != -1 && vis[edges[p]] == -1) {
                    p = edges[p];
                    vis[p] = x++;
                    st.insert(p);
                }
                if (edges[p] != -1 && st.count(edges[p])) {
                    ans = max(ans, x - vis[edges[p]]);
                }
                st.clear();
            }
        }
        return ans;
    }
};