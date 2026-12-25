// Last updated: 12/25/2026, 2:45:50 PM
class Solution {
public:
    int twoCitySchedCost(vector<vector<int>>& costs) {
        vector<pair<int,int>> p;
        int n=costs.size()/2;
        for(int i=0;i<2*n;i++){
            int x=costs[i][0]-costs[i][1];
                p.push_back(make_pair(x,i));
        }
        sort(p.begin(),p.end());
        int sum=0;
        for(int i=0;i<n;i++){
                sum+=(costs[p[i].second][0]);
        }
        for(int i=n;i<2*n;i++){
                sum+=(costs[p[i].second][1]);
        }
        return sum;
    }
};