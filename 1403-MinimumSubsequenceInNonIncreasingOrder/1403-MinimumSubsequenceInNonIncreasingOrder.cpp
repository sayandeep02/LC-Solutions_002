// Last updated: 12/25/2026, 2:36:59 PM
class Solution {
public:
    vector<int> minSubsequence(vector<int>& nums) {
      int n=nums.size();
      vector<int> v;
      int target=0,sum=0;
      sort(nums.begin(),nums.end(),greater<int>());
      for(int i=0;i<n;i++) target+=nums[i];
      for(int i=0;i<n;i++){
          sum+=nums[i];
          v.push_back(nums[i]);
          if(sum>(target-sum)) return v; 
      }
    return nums;
    }
};