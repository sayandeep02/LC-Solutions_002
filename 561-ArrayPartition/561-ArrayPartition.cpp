// Last updated: 12/25/2026, 2:57:23 PM
class Solution {
public:
    int arrayPairSum(vector<int>& nums) {
       sort(nums.begin(),nums.end());
            int sum=0;
            for(int i=0;i<nums.size();i++){
                    if(i%2==0) sum+=nums[i];
            }
            return sum;
    }
};