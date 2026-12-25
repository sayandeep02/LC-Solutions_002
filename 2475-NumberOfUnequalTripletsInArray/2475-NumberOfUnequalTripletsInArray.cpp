// Last updated: 12/25/2026, 2:13:42 PM
class Solution {
public:
    int unequalTriplets(vector<int>& nums) {
        int c=0,n=nums.size();
        vector<int> v={0,0,0};
        // v.push_back(nums);
        for(int i=0;i<n-2;i++){
            for(int j=i+1;j<n-1;j++){
                for(int k=j+1;k<n;k++){
                    if(nums[i]!=nums[j] && nums[i]!=nums[k] && nums[j]!=nums[k]) c++;
                }
            }
        }
        return c;
    }
};