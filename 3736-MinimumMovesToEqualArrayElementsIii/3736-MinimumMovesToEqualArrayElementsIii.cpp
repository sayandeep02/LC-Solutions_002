// Last updated: 12/26/2026, 8:51:20 PM
class Solution {
public:
    int minMoves(vector<int>& nums) {
        int mx = *max_element(nums.begin(), nums.end());
        int ans = 0;
        for (int x : nums) ans += mx - x;
        return ans;
    }
};