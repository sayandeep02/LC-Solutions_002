// Last updated: 12/25/2026, 2:11:21 PM
class Solution {
public:
    vector<long long> findPrefixScore(vector<int>& nums) {
        int n=nums.size();
        int maxi=nums[0];
        vector<long long> temp,ans;
       
        for(long long i=0;i<n;i++){
             maxi=max(maxi,nums[i]);
            long long x=nums[i]+maxi;
           
            temp.push_back(x);
            
        }
        ans.push_back(temp[0]);
        for(long long i=1;i<n;i++){
           
            ans.push_back(ans[i-1]+temp[i]);
            
        }
        return ans;
    }
};