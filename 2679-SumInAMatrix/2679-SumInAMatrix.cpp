// Last updated: 12/25/2026, 2:09:51 PM
class Solution {
public:
    int matrixSum(vector<vector<int>>& a) {
        int n=a.size(),m=a[0].size();
        for(int i=0;i<n;i++){
            sort(a[i].begin(),a[i].end());
        }
        int sum=0;
        for(int i=m-1;i>=0;i--){
            int maxi=INT_MIN;
            for(int j=0;j<n;j++){
                maxi=max(maxi,a[j][i]);
            }
            sum+=maxi;
        }
        return sum;
    }
};