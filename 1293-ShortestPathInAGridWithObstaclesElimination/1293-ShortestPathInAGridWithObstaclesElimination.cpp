// Last updated: 12/25/2026, 2:40:03 PM
class Solution {
public:
    vector<vector<int>> dirs = {{0, 1}, {1, 0}, {0, -1}, {-1, 0}};
    int shortestPath(vector<vector<int>>& grid, int k) {
        int n = grid.size();
        int m = grid[0].size();
        priority_queue<vector<int>, vector<vector<int>>, greater<vector<int>>> pq;
        pq.push({grid[0][0], 0, 0, 0});
        vector<vector<int>> path(n, vector<int>(m, 1e9)); 
        path[0][0] = 0;
        while(!pq.empty()){
            auto curr = pq.top();
            pq.pop();
            for(auto dir : dirs){
                int nx = curr[2] + dir[0];
                int ny = curr[3] + dir[1];
                if(nx >= 0 and nx < n and ny >= 0 and ny < m){
                    if(curr[1] + 1 < path[nx][ny] and curr[0] + grid[nx][ny] <= k){
                        path[nx][ny] = 1 + curr[1];
                        pq.push({curr[0] + grid[nx][ny], path[nx][ny], nx, ny});
                    }
                }
            }
        }
        return path[n - 1][m - 1] == 1e9 ? -1 : path[n - 1][m - 1];
    }
};