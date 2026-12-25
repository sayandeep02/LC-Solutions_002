// Last updated: 12/25/2026, 2:09:04 PM
class Solution {
public:
    vector<int> colorTheArray(int n, vector<vector<int>>& q) {
        vector<int> arr(n, 0);
        int N = q.size();
        vector<int> ans(N, 0);
        
        for (int i = 0; i < N; i++) {
            int lim = (i != 0) ? ans[i-1] : 0;
            if (arr[q[i][0]] == 0) {
                arr[q[i][0]] = q[i][1];
                if (q[i][0] != 0 && arr[q[i][0]] == arr[q[i][0]-1]) {
                    lim += 1;
                }
                if (q[i][0] != n-1 && arr[q[i][0]] == arr[q[i][0]+1]) {
                    lim += 1;
                }
                ans[i] = lim;
            }
            else if (arr[q[i][0]] == q[i][1]) {
                ans[i] = lim;
            }
            else {
                if (q[i][0] != 0 && arr[q[i][0]] == arr[q[i][0]-1]) {
                    lim -= 1;
                }
                if (q[i][0] != n-1 && arr[q[i][0]] == arr[q[i][0]+1]) {
                    lim -= 1;
                }
                arr[q[i][0]] = q[i][1];
                if (q[i][0] != 0 && arr[q[i][0]] == arr[q[i][0]-1]) {
                    lim += 1;
                }
                if (q[i][0] != n-1 && arr[q[i][0]] == arr[q[i][0]+1]) {
                    lim += 1;
                }
                ans[i] = lim;
            }
        }
        
        return ans;
    }
};