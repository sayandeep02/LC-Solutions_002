// Last updated: 12/25/2026, 2:34:28 PM
class Solution {
public:
    int findMaxValueOfEquation(vector<vector<int>>& points, int k) {
        priority_queue<pair<int,int>>maxH;
        int maxVal = INT_MIN;
        for(auto it:points){
            while(!maxH.empty() && abs(it[0]-maxH.top().second)>k){
                maxH.pop();
            }
            if(!maxH.empty()){
                maxVal = max(maxVal,maxH.top().first + it[0] + it[1]);
            }
            maxH.push({it[1]-it[0],it[0]});
        }
        return maxVal;
    }
};