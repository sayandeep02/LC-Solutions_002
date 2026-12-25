// Last updated: 12/25/2026, 2:45:13 PM
class Solution {
public:
    int maxSumAfterPartitioning(vector<int>& arr, int k) {
  int n = arr.size();
        int* dp = new int[n];
        for(int i=0;i<n;i++){
            dp[i] = -1;
         }
        for(int i = n-1;i>=0;i--){
            int sum = INT_MIN;
            int max_ele = INT_MIN;
            for(int j = i;j<n && j<i+k;j++){
                max_ele = max(max_ele,arr[j]);
                int cand = j+1 < n ? dp[j+1] + max_ele*(j-i+1) : max_ele*(j-i+1); 
                sum = max(sum , cand);
            }
            dp[i] = sum;
        }
        return dp[0];      
    }
};