// Last updated: 12/25/2026, 2:07:34 PM
class Solution {
public:
    int maximumBeauty(vector<int>& nums, int k) {
        sort(nums.begin(), nums.end());
        int res = 0, l = 0;
        for(int r = 0; r < nums.size(); r++){
            while(l < r && nums[r] - nums[l] > 2 * k) l++;
            res = max(res, r - l + 1);
        }
        return res;
    }
};