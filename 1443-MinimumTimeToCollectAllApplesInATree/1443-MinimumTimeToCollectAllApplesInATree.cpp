// Last updated: 12/25/2026, 2:36:02 PM
class Solution {
    int minTimeLeft; int minTimeRight;
    bool dfs(unordered_map<int, vector<int>> &tree,
             int par, int src, vector<bool> &hasApple) {
        bool srcHasApple = hasApple[src];
        for (int i : tree[src]) {
            if (i != par) {
                srcHasApple |= dfs(tree, src, i, hasApple);
            }
        }
        return hasApple[src] = srcHasApple;
    }
    void dfs1(unordered_map<int, vector<int>> &tree,
             int par, int src, vector<bool> &hasApple,
             int &minTime) {
        for (int i : tree[src]) {
            if (hasApple[i] && (i != par)) {
                minTime++;
                dfs1(tree, src, i, hasApple, minTime);
                minTime++;
            }
        }
    }
public:
    int minTime(int n, vector<vector<int>>& edges, vector<bool>& hasApple) {
        minTimeLeft = 0; minTimeRight = 0;
        unordered_map<int, vector<int>> tree;
        for (auto &v : edges) {
            tree[v[0]].push_back(v[1]);
            tree[v[1]].push_back(v[0]);
        }
        dfs(tree, 0, 0, hasApple);
        dfs1(tree, 0, 0, hasApple, minTimeLeft);
        dfs1(tree, 0, 0, hasApple, minTimeRight);
        return min<int>(minTimeLeft, minTimeRight);
    }
};