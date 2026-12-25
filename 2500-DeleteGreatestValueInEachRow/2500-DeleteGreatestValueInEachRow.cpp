// Last updated: 12/25/2026, 2:13:06 PM
class Solution {
public:
    
    
    
    int deleteGreatestValue(vector<vector<int>>& grid) {
        vector< int > v;
        for(int i=0;i<grid.size();i++){
            sort(grid[i].begin(),grid[i].end());
        }
        int m=grid.size();
        int n=grid[0].size();
        for(int i=0;i<n;i++){
            int mx=0;
            for(int j=0;j<m;j++){
                if(grid[j][i]>mx) mx=grid[j][i];
            }
            v.push_back(mx);
        }
        int sum=0;
        for(int x : v) sum+=x;
        return sum;
    }
};