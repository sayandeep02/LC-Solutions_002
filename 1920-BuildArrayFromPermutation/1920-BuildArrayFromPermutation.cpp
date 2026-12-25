// Last updated: 12/25/2026, 2:25:34 PM
class Solution {
public:
    vector<int> buildArray(vector<int>& nums) {
        for (int i = 0; i < nums.size(); i++) 
            nums[i] += (1024 * (nums[nums[i]] % 1024));
        
        for (int i = 0; i < nums.size(); i++) 
            nums[i] /= 1024;
        
        return nums;
    }
};