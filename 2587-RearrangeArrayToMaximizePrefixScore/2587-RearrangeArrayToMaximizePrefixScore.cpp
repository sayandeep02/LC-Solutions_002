// Last updated: 12/25/2026, 2:11:38 PM
class Solution {
public:
    int maxScore(vector<int>& nums) {
    vector<long> ans(nums.size(),0);
    sort(nums.begin(),nums.end(),greater<int>());
    long count=0;
    ans[0]=nums[0];
    for(long i=1;i<nums.size();i++){
ans[i]=ans[i-1]+nums[i];
if(ans[i]>0) count++;
    }
    if(ans[0]>0 )return count+1;
    else return count;
    }
};