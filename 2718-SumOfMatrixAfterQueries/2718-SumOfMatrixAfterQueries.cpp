// Last updated: 12/25/2026, 2:08:19 PM
class Solution {
public:
    long long matrixSumQueries(int n, vector<vector<int>>& queries) {
        
        vector<int> rowV(n, -1), colV(n, -1);
        int rowC, colC;
        
        //It is done only to make the backward iteration simpler.
        reverse(queries.begin(), queries.end());
        
        long long sum=0;
        for(auto q : queries) {
            if((q[0] == 0 && rowV[q[1]] != -1) || (q[0] == 1 && colV[q[1]] != -1)) {
                continue;        
            }
            else {
                if(q[0] == 0) {
                    sum += (n-colC)*q[2];
                    rowV[q[1]] = q[2];
                    rowC++;
                }
                else {
                    sum += (n-rowC)*q[2];
                    colV[q[1]] = q[2];
                    colC++;
                }
                
            }
        }
        
        return sum;
    }
};