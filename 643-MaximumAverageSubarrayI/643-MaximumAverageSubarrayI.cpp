// Last updated: 12/25/2026, 2:56:25 PM
class Solution {
public:
    double findMaxAverage(vector<int>& nums, int k) {
        double ans=0;
        for(int i=0;i<k;i++){
            ans+=nums[i];
        }
    double final_ans=ans;
        for(int i=k;i<nums.size();i++){
            ans=ans-nums[i-k]+nums[i];
            final_ans=max(ans,final_ans);
                
        }
        return final_ans/k;
    }
};