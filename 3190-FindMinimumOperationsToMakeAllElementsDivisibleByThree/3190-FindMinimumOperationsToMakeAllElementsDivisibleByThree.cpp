// Last updated: 12/25/2026, 2:01:54 PM
class Solution {
public:
    int minimumOperations(vector<int>& nums) {
     int ans = 0;
             for(int num : nums) {
                         if(num % 3 != 0) ans++;
                                 }
                                         return ans;   
    }
};