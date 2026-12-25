// Last updated: 12/25/2026, 2:46:42 PM
class Solution {
public:
    int longestOnes(vector<int>& nums, int k) {
        int first=0;
        int second=0;
        int zeros=0;
        int ans=0;
        while(second<nums.size() and first<=second){
            if(nums[second]==0)zeros++;
             
            if(zeros>k){
                while(zeros!=k){
                    if(nums[first]==0){
                        zeros--;
                    }
                    first++;
                }
            }
             
           ans=max(ans,second-first+1);
           second++;
        }

        return ans;
    }
};