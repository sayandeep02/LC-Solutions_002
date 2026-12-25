// Last updated: 12/25/2026, 2:28:58 PM
class Solution {
public:

    void dfs(int node, map<int, vector<int>>& adj, int par, vector<int>& ans){
        ans.push_back(node);
        for(auto&i:adj[node]){
            if(i == par) continue;
            dfs(i, adj, node, ans);
        }
    }

    vector<int> restoreArray(vector<vector<int>>& arr) {
        int n = arr.size();
        map<int, vector<int>> adj;
        unordered_map<int, int> freq;
        vector<int> ans;
        for(auto&i:arr){
            freq[i[1]]++, freq[i[0]]++;
            adj[i[0]].push_back(i[1]);
            adj[i[1]].push_back(i[0]);
        }
        for(auto&[f, s]:freq){
            if(s == 1){
                dfs(f, adj, -1, ans);
                break;
            }
        }
        return ans;
    }
};