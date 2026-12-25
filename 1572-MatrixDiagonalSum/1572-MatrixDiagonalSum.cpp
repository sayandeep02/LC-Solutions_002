// Last updated: 12/25/2026, 2:32:56 PM
class Solution {
public:
    int diagonalSum(vector<vector<int>>& a) {
        int sum=0;
        int n=a.size();
        for(int i=0;i<n;i++){
            sum+=(a[i][i]+a[i][n-1-i]);
        }
        int y;
        if(n&1) {y=(n-1)/2;
        sum-=a[y][y];}
        return sum;
    }
};