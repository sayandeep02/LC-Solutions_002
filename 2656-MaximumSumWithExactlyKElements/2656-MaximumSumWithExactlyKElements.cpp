// Last updated: 12/25/2026, 2:09:15 PM
class Solution {
public:
    int maximizeSum(vector<int>& nums, int k) {
        int j=*max_element(nums.begin(),nums.end());
        int ans=0;
        for(int i=0;i<k;i++) ans+=(j+i);
        return ans;
    }
};